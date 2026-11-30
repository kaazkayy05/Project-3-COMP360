#include "Auditorium.h"
#include "NoSeatAvailable.h"
#include <iostream>

using namespace std;

Auditorium::Auditorium(string date, string time){
    meetingDate = date;
    meetingTime = time;
    
}

bool Auditorium::auditoriumFull() const{
    for (int row = 0; row < 3; row++){
        for(int col = 0; col < 5; col++){
            if (seats[row][col] == ""){
                return false;
            }
        }
    }

    return true;
}

int Auditorium::StudentReserveSeat(string studentID){
    for (int row = 0; row < 3; row++){
        for(int col = 0; col < 5; col++){
            if (seats[row][col] == ""){
                seats[row][col] = studentID;
                return row * 5 + col + 1;
            }
        }
    }

    throw NoSeatAvailable(meetingDate, meetingTime);
}

bool Auditorium::cancelReservation(string studentID){
    for (int row = 0; row < 3; row++){
        for (int col = 0; col < 5; col++){
            if (seats[row][col] == studentID){
                seats[row][col] = "";
                return true;
            }
        }
    }

    return false;
}

int Auditorium::availableSeatCount() const{
    int available = 0;

    for (int row = 0; row < 3; row++){
        for (int col = 0; col < 5; col++){
            if (seats[row][col] == ""){
                available++;
            }
        }
    }

    return available;
}

void Auditorium::displaySeating() const{
    cout << "\nMeeting: " << meetingDate << " at " << meetingTime << endl;
    cout << "A = Available, R = Reserved\n\n";
    cout << "       Column\n";
    cout << "       1  2  3  4  5\n";

    for (int row = 0; row < 3; row++){
        cout << "Row " << (row + 1) << "  ";
        for (int col = 0; col < 5; col++){
            cout << (seats[row][col] == "" ? "A" : "R") << "  ";
        }
        cout << endl;
    }

    int available = availableSeatCount();
    cout << "\nAvailable seats: " << available << endl;
    cout << "Reserved seats: " << (15 - available) << endl;
}
