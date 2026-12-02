#include <bits/stdc++.h>
using namespace std ;

/* 6(b) Complex Number Calculation System
A scientific research organization needs a mathematical application to perform calculations
with complex numbers. Each complex number consists of a real part and an imaginary part.
Design a class named Complex containing two private data members, real and imaginary.
Initialize these members using a constructor. Overload the + operator to add two Complex
objects and the == operator to check whether two complex numbers are equal. The addition
operator should return a new Complex object, while the equality operator should return a
Boolean value. In main(), create two Complex objects, perform addition, and check whether
the original complex numbers are equal. Display the results appropriately. */

class Complex {
private:
    
    int real, imaginary;

public:
    
    Complex(int r, int i){
        
    real = r;
    imaginary = i;
    }

    Complex operator+(Complex obj){
        
    return Complex(real + obj.real, imaginary + obj.imaginary);
    }

    bool operator==(Complex obj){
        
    return (real == obj.real && imaginary == obj.imaginary);
    }

    void display(){
        
    cout << real << " + " << imaginary << "i" << endl;
    }
};

int main(){
    
    Complex c1(5, 3);
    Complex c2(5, 3);

    Complex c3 = c1 + c2;

    cout << "Addition Result: ";
    c3.display();

    if (c1 == c2){
            
    cout << "Both Complex numbers are equal." << endl;
    }
    else {
        
    cout << "Both Complex numbers are not equal." << endl;
    }

    return 0;
}

