#include <iostream>
#include <string>
using namespace std;
class DepartmentRegistration {
public:
    void processInput(int studentID) {
        cout << "Processing quick registration using Student ID: " << studentID << endl;
    }

    void processInput(string studentName, string courseCode) {
        cout << "Processing manual registration for " << studentName << " in course " << courseCode << endl;
    }
    virtual void registerCourse() {
        cout << "Standard university course registration completed." << endl;
    }

    virtual ~DepartmentRegistration() {}
};

class CSEDepartment : public DepartmentRegistration {
public:
    void registerCourse() override {
        cout << "CSE Dept: Lab prerequisites verified and course registered." << endl;
    }
};

class BBADepartment : public DepartmentRegistration {
public:
    void registerCourse() override {
        cout << "BBA Dept: Advisor approval checked and course registered." << endl;
    }
};

int main() {
    DepartmentRegistration* regPtr;
    CSEDepartment cse;
    BBADepartment bba;
    cse.processInput(231045);
    bba.processInput("Tanvir Ahmed", "BUS201");
    cout << endl;
    regPtr = &cse;
    regPtr->registerCourse();
    regPtr = &bba;
    regPtr->registerCourse();

    return 0;
}