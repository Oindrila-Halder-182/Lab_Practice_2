#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string productName;
    double price;

public:
    Product(string name, double p) {
        productName = name;
        price = p;
    }

    double operator-(const Product& other) {
        return price - other.price;
    }
};

int main() {
    Product item1("Mechanical Keyboard", 4500.0);
    Product item2("Wireless Mouse", 1850.0);

    double diff = item1 - item2;
    cout << "Price difference between products: " << diff << " BDT" << endl;

    return 0;
}