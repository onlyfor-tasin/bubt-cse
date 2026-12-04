#include <bits/stdc++.h>
using namespace std;

/*2. Smart Home Device Management System
A smart home controller combines security monitoring and environmental control functionalities. Both functionalities maintain common device information.
Design a base class named Device containing deviceCode and a virtual function named showDetails(). Create
two intermediate classes, SecurityDevice and EnvironmentalDevice, that inherit from Device. Derive a class
named SmartHomeController from both intermediate classes.
Demonstrate the diamond problem without virtual inheritance and resolve it using virtual inheritance. Override
showDetails() in the final derived class and demonstrate dynamic binding using a Device pointer.*/

class Device {
public:
    int deviceCode;

    Device(int code) {
        deviceCode = code;
    }

    virtual void showDetails(){
      
      cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : public Device {
public:

    SecurityDevice(int code) : Device(code) {}
};

class EnvironmentalDevice : public Device {
public:

    EnvironmentalDevice(int code) : Device(code) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
public:

    SmartHomeController(int code)
        : SecurityDevice(code), EnvironmentalDevice(code) {}
};

int main() {
  
    SmartHomeController s(101);
    cout << "Two copies of Device exist." << endl;

    return 0;
}
