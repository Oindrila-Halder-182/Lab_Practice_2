#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int calculateTotal(int sub1, int sub2) {
        return sub1 + sub2;
    }

    int calculateTotal(int sub1, int sub2, int sub3) {
        return sub1 + sub2 + sub3;
    }

    double calculateTotal(double sub1, double sub2) {
        return sub1 + sub2;
    }
};

int main() {
    ResultCalculator calc;

    cout << "Total for 2 integer subjects (78, 85): " << calc.calculateTotal(78, 85) << endl;
    cout << "Total for 3 integer subjects (70, 82, 91): " << calc.calculateTotal(70, 82, 91) << endl;
    cout << "Total for 2 floating-point subjects (76.5, 88.25): " << calc.calculateTotal(76.5, 88.25) << endl;

    return 0;
}
