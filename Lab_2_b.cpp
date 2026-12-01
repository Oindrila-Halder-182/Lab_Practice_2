#include <iostream>
using namespace std;

class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "General university employee duties." << endl;
    }
    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teacher Responsibilities: Conduct lectures, prepare exams, and evaluate students." << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Administrative Officer Responsibilities: Manage student records, schedules, and office operations." << endl;
    }
};

int main() {
    Employee* emp;
    Teacher t1;
    AdministrativeOfficer admin1;

    emp = &t1;
    emp->displayResponsibilities();

    emp = &admin1;
    emp->displayResponsibilities();

    return 0;
}