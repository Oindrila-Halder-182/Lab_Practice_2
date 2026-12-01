#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imaginary;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imaginary = i;
    }

    Complex operator+(const Complex& other) {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator==(const Complex& other) {
        return (real == other.real) && (imaginary == other.imaginary);
    }

    void print() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex num1(4, 5);
    Complex num2(4, 5);

    Complex result = num1 + num2;
    cout << "Addition Result: ";
    result.print();

    if (num1 == num2) {
        cout << "The two complex numbers are equal." << endl;
    } else {
        cout << "The two complex numbers are different." << endl;
    }

    return 0;
}