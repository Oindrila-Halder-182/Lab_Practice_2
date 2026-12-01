#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    Temperature(double v = 0.0) {
        value = v;
    }

    Temperature operator-() {
        return Temperature(-value);
    }

    void display() {
        cout << value << " C" << endl;
    }
};

int main() {
    Temperature t1(24.5);
    Temperature t2 = -t1;

    cout << "Original Temperature: ";
    t1.display();

    cout << "Modified Temperature: ";
    t2.display();

    return 0;
}