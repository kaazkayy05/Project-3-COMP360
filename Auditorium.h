#ifndef AUDITORIUM_H
#define AUDITORIUM_H

#include <string>

class Auditorium{
    private:
        std::string meetingDate;
        std::string meetingTime;
        std::string seats[3][5];

    public:
        Auditorium(std::string date, std::string time);
        bool auditoriumFull() const;
        int StudentReserveSeat(std::string studentID);
        bool cancelReservation(std::string studentID);
        void displaySeating() const;
        int availableSeatCount() const;
};

#endif
