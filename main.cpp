#include "Auditorium.h"
#include "NoSeatAvailable.h"

#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

bool validStudentID(const string& studentID){
    if (studentID.empty() || studentID.size() > 32){
        return false;
    }

    for (unsigned char character : studentID){
        if (!isalnum(character) && character != '-' && character != '_'){
            return false;
        }
    }

    return true;
}

int readMenuChoice(){
    string input;
    int choice;
    char extra;

    cout << "Enter your choice: ";
    getline(cin, input);

    istringstream inputStream(input);
    if (!(inputStream >> choice) || (inputStream >> extra)){
        return -1;
    }

    return choice;
}

string readStudentID(){
    string studentID;
    cout << "Enter student ID: ";
    getline(cin, studentID);
    return studentID;
}

int main(){
    Auditorium auditorium("December 10, 2026", "7:00 PM");
    bool running = true;

    cout << "TEST University Auditorium Reservation System\n";

    while (running){
        cout << "\n1. Reserve a seat\n"
             << "2. Cancel a reservation\n"
             << "3. View auditorium seating and availability\n"
             << "4. Exit\n";

        int choice = readMenuChoice();

        switch (choice){
            case 1: {
                string studentID = readStudentID();
                if (!validStudentID(studentID)){
                    cout << "Invalid student ID. Use 1-32 letters, numbers, hyphens, or underscores.\n";
                    break;
                }

                try {
                    int seatNumber = auditorium.StudentReserveSeat(studentID);
                    int row = (seatNumber - 1) / 5 + 1;
                    int column = (seatNumber - 1) % 5 + 1;
                    cout << "Reservation successful. Assigned row " << row
                         << ", column " << column << ".\n";
                } catch (const NoSeatAvailable& exception) {
                    cout << "Reservation failed: " << exception.what() << endl;
                }
                break;
            }
            case 2: {
                string studentID = readStudentID();
                if (!validStudentID(studentID)){
                    cout << "Invalid student ID. Use 1-32 letters, numbers, hyphens, or underscores.\n";
                    break;
                }

                if (auditorium.cancelReservation(studentID)){
                    cout << "Reservation cancelled successfully.\n";
                } else {
                    cout << "No reservation was found for that student ID.\n";
                }
                break;
            }
            case 3:
                auditorium.displaySeating();
                break;
            case 4:
                running = false;
                cout << "Goodbye.\n";
                break;
            default:
                cout << "Invalid menu choice. Please enter a number from 1 to 4.\n";
        }
    }

    return 0;
}
