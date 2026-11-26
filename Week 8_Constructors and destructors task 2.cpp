#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        daysBooked = days;
        cout << "Room booking confirmed\n";
    }

    void displayBooking() {
        cout << "\n===== ROOM BOOKING DETAILS =====\n";
        cout << "Guest name: " << guestName << endl;
        cout << "Room number: " << roomNumber << endl;
        cout << "Number of days booked: " << daysBooked << endl;
    }

    ~RoomBooking() {
        cout << "Booking ended, room released\n";
    }
};

int main() {
    RoomBooking booking1("Mary Wanjiku", 12, 3);
    booking1.displayBooking();

    return 0;
}
