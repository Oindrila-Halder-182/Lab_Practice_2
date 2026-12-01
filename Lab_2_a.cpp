#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() {
        cout << "Turning on smart device..." << endl;
    }
    virtual ~SmartDevice() {}
};

class SmartLight : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart Light is now ON with warm white brightness." << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart Fan is now ON and rotating at medium speed." << endl;
    }
};

int main() {
    SmartDevice* devicePtr;
    SmartLight light;
    SmartFan fan;

    devicePtr = &light;
    devicePtr->turnOn();

    devicePtr = &fan;
    devicePtr->turnOn();

    return 0;
}