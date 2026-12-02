#include <bits/stdc++.h> 
using namespace std ;

/* 6(a) Smart Calculator Application
A software company wants to develop a calculator that can perform arithmetic operations
between ordinary integer values and objects of a user-defined class. Design a class named
Number containing a private data member value. Initialize the value using a constructor.
Overload the + operator using a friend function to support addition between a Number object
and an integer (Number + int). Also overload the - operator using another friend function to
support subtraction between an integer and a Number object (int - Number). Both functions
should return a new Number object.
In main(), create suitable objects and demonstrate the following operations:
1. obj1 = obj2 + 100
2. obj1 = 200 - obj2
Display the results of both operations. */

class Number{
private:
    
    int value;

public:
    
    Number(int v){
        
    value = v;
    }

    friend Number operator+(Number obj, int num);
    friend Number operator-(int num, Number obj);

    void display(){
        
    cout << "Result: " << value << endl;
    }
};

Number operator+(Number obj, int num){
    
 return Number(obj.value + num);
}

Number operator-(int num, Number obj){
    
 return Number(num - obj.value);
}

int main(){
    
    Number obj1(0), obj2(50);

    obj1 = obj2 + 100;
    cout << "Addition: ";
    obj1.display();

    obj1 = 200 - obj2;
    cout << "Subtraction: ";
    obj1.display();

    return 0;
}

