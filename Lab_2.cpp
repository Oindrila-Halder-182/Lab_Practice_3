#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string deviceCode;

public:
    Device(string code = "DEV-000") {
        deviceCode = code;
    }

    virtual void showDetails() {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : virtual public Device {
protected:
    bool alarmActive;

public:
    SecurityDevice(string code, bool alarm) : Device(code) {
        alarmActive = alarm;
    }

    void showDetails() override {
        cout << "Security Device [" << deviceCode << "] - Alarm Active: "
             << (alarmActive ? "Yes" : "No") << endl;
    }
};

class EnvironmentalDevice : virtual public Device {
protected:
    double temperature;

public:
    EnvironmentalDevice(string code, double temp) : Device(code) {
        temperature = temp;
    }

    void showDetails() override {
        cout << "Environmental Device [" << deviceCode << "] - Temp: "
             << temperature << " C" << endl;
    }
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
private:
    string roomName;

public:
    SmartHomeController(string code, bool alarm, double temp, string room)
        : Device(code), SecurityDevice(code, alarm), EnvironmentalDevice(code, temp) {
        roomName = room;
    }

    void showDetails() override {
        cout << "Smart Controller (" << roomName << ") -> Code: " << deviceCode
             << ", Alarm: " << (alarmActive ? "On" : "Off")
             << ", Temp: " << temperature << " C" << endl;
    }
};

int main() {
    SmartHomeController controller("SH-505", true, 24.5, "Living Room");

    Device* dPtr = &controller;
    dPtr->showDetails();

    return 0;
}