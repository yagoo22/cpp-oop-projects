#include <iostream>
#include <cstring>
using namespace std;

class DeviceMonitor;


void registerDevice(DeviceMonitor* devPtr);

class DeviceMonitor {
private:
    int deviceID;
    int operationalStatus;
    char deviceName[30];

public:

    DeviceMonitor(int deviceID, int operationalStatus, const char* deviceName) {
        // Ýsimler ayný olduðu için this-> kullanýyoruz
        this->deviceID = deviceID;
        this->operationalStatus = operationalStatus;
        strncpy(this->deviceName, deviceName, 29);
        this->deviceName[29] = '\0'; // Güvenlik için null-terminator

        // Nesnenin bellek adresini global fonksiyona gönderiyoruz
        registerDevice(this);
    }

    // Method Chaining saðlayan Setter fonksiyonlarý (DeviceMonitor& döndürür)
    DeviceMonitor& setOperationalStatus(int operationalStatus) {
        this->operationalStatus = operationalStatus;
        return *this; // Orijinal nesneyi döndürür
    }

    DeviceMonitor& setDeviceName(const char* deviceName) {
        strncpy(this->deviceName, deviceName, 29);
        this->deviceName[29] = '\0';
        return *this; // Orijinal nesneyi döndürür
    }

    // Bilgi ekraný
    void displayInfo() {
        cout << "Device ID: " << deviceID << endl;
        cout << "Operational Status: " << operationalStatus << endl;
        cout << "Device Name: " << deviceName << endl;
        cout << "------------------------" << endl;
    }
};

// Global fonksiyon tanýmý
void registerDevice(DeviceMonitor* devPtr) {
    cout << "[Registering Device] Memory address: " << devPtr << endl;
}

int main() {
    int id, status;
    char name[30];

    // 1. Cihaz Bilgilerini Alýp Oluþturma
    cout << "Enter Device 1 (ID, Status, Name): ";
    cin >> id >> status >> name;
    DeviceMonitor dev1(id, status, name);

    // 2. Cihaz Bilgilerini Alýp Oluþturma
    cout << "Enter Device 2 (ID, Status, Name): ";
    cin >> id >> status >> name;
    DeviceMonitor dev2(id, status, name);

    cout << "\n--- Initial Device Info ---" << endl;
    dev1.displayInfo();
    dev2.displayInfo();

    // Güncelleme için yeni deðerleri alma
    cout << "Enter NEW Status and Name for Instance 1: ";
    cin >> status >> name;

    // METHOD CHAINING KULLANIMI:
    // Ýki setter peþ peþe tek satýrda çaðrýlýyor
    dev1.setOperationalStatus(status).setDeviceName(name);

    cout << "\n--- Updated Device 1 Info ---" << endl;
    dev1.displayInfo();

    return 0;
}
