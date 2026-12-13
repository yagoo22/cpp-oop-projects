#include <iostream>
#include <cstring>

using namespace std;

class CinemaHall {
private:
    char* movieName;         // Dinamik char dizisi
    int maxCapacity;         // Salonun toplam koltuk kapasitesi
    int occupiedSeats;       // Dolu koltuk sayýsý
    double ticketPrice;      // Tek bir biletin fiyatý
    double totalRevenue;     // Kasadaki toplam para

public:
    // Parameterized Constructor
    CinemaHall(const char* movieName, int maxCapacity, double ticketPrice) {
        // Dinamik bellek ayýrma (Deep Copy)
        this->movieName = new char[strlen(movieName) + 1];
        strcpy(this->movieName, movieName);

        this->maxCapacity = maxCapacity;
        this->ticketPrice = ticketPrice;
        this->occupiedSeats = 0;   // Baþlangýçta salon boþ
        this->totalRevenue = 0.0;  // Baþlangýçta kasa boþ
    }

    // Destructor (Bellek sýzýntýsýný önler)
    ~CinemaHall() {
        delete[] movieName;
        cout << "[Destructor] Dynamic memory freed for movie: " << movieName << endl;
    }

    // Bilet Satma Metodu (Method Chaining için CinemaHall& döndürür)
    CinemaHall& sellTickets(int count) {
        int availableSeats = maxCapacity - occupiedSeats;

        if (count <= 0) {
            cout << "Invalid ticket count!" << endl;
        }
        else if (count > availableSeats) {
            cout << "Error: Not enough seats! Only " << availableSeats << " seats left." << endl;
        }
        else {
            this->occupiedSeats += count;
            double price = count * this->ticketPrice;
            this->totalRevenue += price;
            cout << count << " ticket(s) sold for " << price << " TL!" << endl;
        }
        return *this; // Method chaining için
    }

    // Fiyat Güncelleme Metodu (Method Chaining)
    CinemaHall& setTicketPrice(double newPrice) {
        if (newPrice > 0) {
            this->ticketPrice = newPrice;
            cout << "Ticket price updated to: " << newPrice << " TL" << endl;
        }
        return *this;
    }

    // Bilgi Ekraný
    void displayStatus() {
        int remainingSeats = maxCapacity - occupiedSeats;
        cout << "\n====================================" << endl;
        cout << "Movie Name      : " << movieName << endl;
        cout << "Max Capacity    : " << maxCapacity << endl;
        cout << "Occupied Seats  : " << occupiedSeats << endl;
        cout << "Remaining Seats : " << remainingSeats << endl;
        cout << "Ticket Price    : " << ticketPrice << " TL" << endl;
        cout << "Total Revenue   : " << totalRevenue << " TL" << endl;
        cout << "====================================\n" << endl;
    }
};

int main() {
    char movie[100];
    int capacity;
    double price;

    cout << "--- Cinema Hall Management System ---" << endl;
    cout << "Enter Movie Name: ";
    cin.getline(movie, 100);

    cout << "Enter Hall Max Capacity: ";
    cin >> capacity;

    cout << "Enter Ticket Price (TL): ";
    cin >> price;


    CinemaHall hall1(movie, capacity, price);

    // Baþlangýç durumu
    hall1.displayStatus();

    cout << "--- Executing Ticket Operations ---" << endl;

    // METHOD CHAINING KULLANIMI:
    // 5 bilet sat -> Bilet fiyatýný 150 yap -> 10 bilet daha sat
    hall1.sellTickets(5)
         .setTicketPrice(150.0)
         .sellTickets(10);

    // Kapasiteyi aþma denemesi (Kontrol mekanizmasý testi)
    cout << "\n--- Trying to Overbook ---" << endl;
    hall1.sellTickets(1000);

    // Güncel Durum
    hall1.displayStatus();

    return 0;
}
