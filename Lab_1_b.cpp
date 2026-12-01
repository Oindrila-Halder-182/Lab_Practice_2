#include <iostream>
using namespace std;

class DiscountCalculator {
public:
    double calculateDiscount(double price) {
        return price * 0.05;
    }

    double calculateDiscount(double price, double discountPercent) {
        return price * (discountPercent / 100.0);
    }

    double calculateDiscount(double price, double discountPercent, double couponAmount) {
        double percentDiscount = price * (discountPercent / 100.0);
        return percentDiscount + couponAmount;
    }
};

int main() {
    DiscountCalculator shop;
    double itemPrice = 2000.0;

    cout << "Default discount on 2000: " << shop.calculateDiscount(itemPrice) << endl;
    cout << "15% discount on 2000: " << shop.calculateDiscount(itemPrice, 15.0) << endl;
    cout << "15% discount + 150 coupon on 2000: " << shop.calculateDiscount(itemPrice, 15.0, 150.0) << endl;

    return 0;
}
