#include <bits/stdc++.h>
using namespace std;

/* 4(b) Product Price Management System
An online shopping company wants to calculate the price difference between two products.
Design a class named Product containing private data members productName and price.
Initialize these members using a constructor and overload the - operator as a member function
to calculate the difference between the prices of two Product objects. The overloaded operator
should return the difference as a numeric value. In main(), create two Product objects,
subtract their prices using the overloaded operator, and display the price difference. */

class Product{
private:
    
    string productName;
    double price;

public:
    
    Product(string n, double p){
        
        productName = n;
        price = p;
    }

    double operator-(Product obj){
        
    return price - obj.price;
    }
};

int main(){
    
    Product p1("Laptop", 50000);
    Product p2("Mobile", 30000);

    double difference = p1 - p2;

    cout << "Price Difference: " << difference << endl;

    return 0;
}

