#include <iostream>
using namespace std;

class BookCollection {
private:
    int bookIds[10];

public:
    BookCollection() {
        for (int i = 0; i < 10; i++) {
            bookIds[i] = 0;
        }
    }

    int& operator[](int index) {
        if (index < 0 || index >= 10) {
            cout << "Invalid index! Returning first element." << endl;
            return bookIds[0];
        }
        return bookIds[index];
    }
};

int main() {
    BookCollection library;

    library[0] = 101;
    library[3] = 205;
    library[7] = 312;
    library[9] = 450;

    cout << "Stored Book IDs:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Index " << i << ": " << library[i] << endl;
    }

    return 0;
}