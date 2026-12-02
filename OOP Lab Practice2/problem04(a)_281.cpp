#include <bits/stdc++.h>
using namespace std ;

/* 4(a)Temperature Monitoring System
A weather monitoring application stores temperature readings that may be positive or negative.
Design a class named Temperature containing a private data member value. Initialize the
temperature using a constructor and overload the unary minus (-) operator to reverse the
sign of the temperature value. The overloaded operator should return a new Temperature
object. In main(), create a Temperature object with a suitable value, apply the unary minus
operator, and display both the original and modified temperature values. */

class Temperature{
private:
    
    double value;

public:
    
    Temperature(double v){
        
    value = v;
    }

    Temperature operator-(){
        
    Temperature temp(-value);
    return temp;
    }

    void display(){
        
    cout << "Temperature: " << value << endl;
    }
};

int main(){
    
    Temperature t1(25.5);

    Temperature t2 = -t1;

    cout << "Original ";
    t1.display();

    cout << "Modified ";
    t2.display();

    return 0;
}
