#include <bits/stdc++.h>
using namespace std ;

/* 2(b) University Employee Management System
A university employs different categories of employees, such as teachers and administra-
tive officers. The university wants to display the responsibilities of each employee ac-
cording to their job roles. Design a base class named Employee containing a virtual func-tion 
named displayResponsibilities(). Create two derived classes named Teacher and
AdministrativeOfficer, and override the function to display their respective responsibili-ties.
In main(), demonstrate runtime polymorphism by accessing the derived-class functions
through a base-class pointer. */

class Employee{
public:
    
    virtual void displayResponsibilities(){
        
    cout << "Employee responsibilities." << endl;
    }
};

class Teacher : public Employee{
public:
    
    void displayResponsibilities() override{
        
    cout << "Teacher teaches students and conducts classes." << endl;
    }
};

class AdministrativeOfficer : public Employee{
public:
    
    void displayResponsibilities() override{
        
    cout << "Administrative Officer manages university administration." << endl;
    }
};

int main() {
    
    Teacher teacher;
    AdministrativeOfficer officer;

    Employee *employee;

    employee = &teacher;
    employee->displayResponsibilities();

    employee = &officer;
    employee->displayResponsibilities();

    return 0;
}

