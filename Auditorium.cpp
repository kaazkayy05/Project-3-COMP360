#include "Auditorium.h"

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

    return -1;
}