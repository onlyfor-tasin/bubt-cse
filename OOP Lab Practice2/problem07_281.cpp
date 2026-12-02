#include <bits/stdc++.h>
using namespace std;

/* 7. Vehicle Rental Management System
A vehicle rental company provides different types of vehicles, such as cars and motorcycles.
Although both vehicles have a common function for calculating rental costs, the calculation
process differs according to the vehicle type. Design a base class named Vehicle containing
a virtual function named calculateRent(). Create two derived classes named Car and
Motorcycle that override this function using their respective rental rates and rental durations.
In main(), create a base-class pointer and use it to access the rental calculation functions of
both derived classes. Demonstrate how run-time polymorphism allows the same function call
to produce different results for different vehicle types.*/

class Vehicle{
public:
    
    virtual void calculateRent(){
        
    cout << "Calculating Vehicle Rent..." << endl;
    }
};

class Car : public Vehicle{
private:
    
    int rentRate, days;

public:
    
    Car(int r, int d){
        
    rentRate = r;
    days = d;
    }

    void calculateRent() override{
        
    cout << "Car Rental Cost: " << rentRate * days << endl;
    }
};

class Motorcycle : public Vehicle{
private:
    
    int rentRate, days;

public:
    
    Motorcycle(int r, int d){
        
    rentRate = r;
    days = d;
    }

    void calculateRent() override{
        
    cout << "Motorcycle Rental Cost: " << rentRate * days << endl;
    }
};

int main(){
    
    Vehicle *ptr;

    Car c(2000, 3);
    Motorcycle m(800, 3);

    ptr = &c;
    ptr->calculateRent();

    ptr = &m;
    ptr->calculateRent();

    return 0;
}

