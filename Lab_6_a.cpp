#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) {
        value = v;
    }

    void show() {
        cout << "Value: " << value << endl;
    }

    friend Number operator+(const Number& obj, int num);
    friend Number operator-(int num, const Number& obj);
};

Number operator+(const Number& obj, int num) {
    return Number(obj.value + num);
}

Number operator-(int num, const Number& obj) {
    return Number(num - obj.value);
}

int main() {
    Number obj1;
    Number obj2(45);

    obj1 = obj2 + 100;
    cout << "After obj2 + 100 -> ";
    obj1.show();

    obj1 = 200 - obj2;
    cout << "After 200 - obj2 -> ";
    obj1.show();

    return 0;
}