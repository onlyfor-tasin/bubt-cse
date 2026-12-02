#include <bits/stdc++.h>
using namespace std ;

/* 1(b) Online Shopping Discount System
An e-commerce company wants to provide different discount facilities for regular customers
and premium customers. Design a class named DiscountCalculator containing overloaded
functions named calculateDiscount(). The first function should calculate a discount based
on the product price only. The second function should calculate a discount based on the
product price and a discount percentage. The third function should calculate a discount
based on the product price, discount percentage, and an additional coupon amount. Now
appropriately call these functions from your main program.*/


class DiscountCalculator{
public:

    double calculateDiscount(double price){

    return price * 0.10;
    }

    double calculateDiscount(double price, double percentage){

    return price * percentage / 100;
    }

    double calculateDiscount(double price, double percentage, double coupon){

    return (price * percentage / 100) + coupon;
    }
};

int main(){

    DiscountCalculator discount;

    cout << "Discount for regular customer: " << discount.calculateDiscount(1000) << endl;

    cout << "Discount with percentage: " << discount.calculateDiscount(2000, 15) << endl;

    cout << "Discount with percentage and coupon: " << discount.calculateDiscount(3000, 20, 200) << endl;

    return 0;
}
