#include <bits/stdc++.h>
using namespace std ;

/* 2(a)Smart Home Device Management System
A technology company develops different smart home devices, such as smart lights and smart
fans. Although all devices have a common operation named turnOn(), each device performs
this operation differently. Design a base class named SmartDevice containing a virtual
function turnOn(). Create two derived classes named SmartLight and SmartFan, where each
class overrides the turnOn() function to display an appropriate message. In main(), create a
base-class pointer and use it to access the overridden functions of both derived-class objects.*/

class SmartDevice{
public:
    
    virtual void turnOn(){
        
    cout << "Smart device is turned on." << endl;
    }
};

class SmartLight : public SmartDevice{
public:
    
    void turnOn() override{
        
    cout << "Smart light is turned on." << endl;
    }
};

class SmartFan : public SmartDevice{
public:
    
    void turnOn() override{
        
    cout << "Smart fan is turned on." << endl;
    }
};

int main(){
    
    SmartLight light;
    SmartFan fan;

    SmartDevice *device;

    device = &light;
    device->turnOn();

    device = &fan;
    device->turnOn();

    return 0;
}
