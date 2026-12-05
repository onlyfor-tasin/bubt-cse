#include <bits/stdc++.h>
using namespace std ;

/* Practice Question 3 — Shape Area Calculator
A geometry application needs to calculate the areas of different shapes. Create an abstract
class named Shape containing a protected data member dimension and a pure virtual
function named calculateArea().
Create two derived classes named Square and Circle. Both classes must implement
the calculateArea() function using their respective formulas.
In main(), create objects of both derived classes, take the required dimensions as
input and display the calculated areas.
Concepts: Abstraction, Abstract Class, Pure Virtual Function, Inheritance */

class Shape {
protected :

    float dimension ;

     virtual float calculateArea () = 0;
};

class Square : public Shape {
public:

    Square (float x ){

    dimension = x;
    }

   float calculateArea () override {

   return dimension * dimension ;
   }

};

class Circle : public Shape{
public :

    Circle (float x){

    dimension = x ;
 }

    float calculateArea () override {

    return 3.1416 * dimension * dimension ;
        
    }
};

int main(){

float side,radius ;

cout << "Enter Side  :";
cin >> side ;

cout << "Enter Radius:";
cin >> radius ;

Square s (side);
Circle c (radius);

cout << "Square Area =" << s.calculateArea() << endl;
cout << "Circle Area =" << c.calculateArea () << endl;

return 0;

}
