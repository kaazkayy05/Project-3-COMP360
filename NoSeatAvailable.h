#ifndef NO_SEAT_AVAILABLE_H
#define NO_SEAT_AVAILABLE_H

#include <exception>
#include <string>

class NoSeatAvailable : public std::exception{
    private:
        std::string message;

    public:
        NoSeatAvailable(const std::string& meetingDate, const std::string& meetingTime)
            : message("No seats are available for the meeting on " + meetingDate
                      + " at " + meetingTime + "."){}

        const char* what() const noexcept override{
            return message.c_str();
        }
};

#endif
