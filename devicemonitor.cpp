#include<iostream>

using namespace std;


void registerDevice(*DeviceMonitor){

cout<<*DeviceMonitor;


}


class DeviceMonitor{

private:
    int deviceID;
    int operationalStatus;
    char deviceName[30];

public:
    DeviceMonitor(int deviceID, int operationalStatus , const char* deviceName){
            this-> deviceID = deviceID;
            this-> operationalStatus = operationalStatus;
            this-> *deviceName = *deviceName;



    }














};
