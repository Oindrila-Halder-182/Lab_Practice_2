#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f = 0, int in = 0) {
        feet = f;
        inches = in;
    }

    friend bool operator<(const Distance& d1, const Distance& d2);
};

bool operator<(const Distance& d1, const Distance& d2) {
    int total1 = (d1.feet * 12) + d1.inches;
    int total2 = (d2.feet * 12) + d2.inches;
    return total1 < total2;
}

int main() {
    Distance loc1(5, 8);
    Distance loc2(6, 2);

    if (loc1 < loc2) {
        cout << "First location distance is shorter." << endl;
    } else {
        cout << "Second location distance is shorter." << endl;
    }

    return 0;
}