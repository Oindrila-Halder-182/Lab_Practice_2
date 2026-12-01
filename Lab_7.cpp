#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Calculating general vehicle rent..." << endl;
    }
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    double dailyRate;
    int days;

public:
    Car(double rate, int d) {
        dailyRate = rate;
        days = d;
    }

    void calculateRent() override {
        cout << "Total Car Rent for " << days << " days: " << dailyRate * days << " BDT" << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    double hourlyRate;
    int hours;

public:
    Motorcycle(double rate, int h) {
        hourlyRate = rate;
        hours = h;
    }

    void calculateRent() override {
        cout << "Total Motorcycle Rent for " << hours << " hours: " << hourlyRate * hours << " BDT" << endl;
    }
};

int main() {
    Vehicle* vPtr;
    Car myCar(3000.0, 4);
    Motorcycle myBike(250.0, 6);

    vPtr = &myCar;
    vPtr->calculateRent();

    vPtr = &myBike;
    vPtr->calculateRent();

    return 0;
}