#include <bits/stdc++.h>
using namespace std ;

/* 2(c) University Course Registration System
A university is developing a course registration system that supports different methods of
processing student registrations. The system uses function overloading to process registrations
based on different types of input. It also uses virtual functions to allow different departments
to handle course registrations according to their specific requirements. Demonstrate how
compile-time polymorphism and run-time polymorphism can be implemented in this system.
Your implementation should illustrate early binding and late binding using appropriate C++
examples. */

class CourseRegistration{
public:

    void registerCourse(int studentId){
        
    cout << "Registration using Student ID: " << studentId << endl;
    }

    void registerCourse(string studentName){
        
    cout << "Registration using Student Name: " << studentName << endl;
    }

    virtual void processRegistration(){
        
    cout << "General course registration process." << endl;
    }
};

class CSEDepartment : public CourseRegistration{
public:

    void processRegistration() override{
        
    cout << "CSE Department processes CSE course registration." << endl;
    }
};

class BBAdepartment : public CourseRegistration{
public:

    void processRegistration() override{
        
    cout << "BBA Department processes BBA course registration." << endl;
    }
};


int main(){
    
    CourseRegistration registration;

    registration.registerCourse(101);
    registration.registerCourse("Tasin");

    cout << endl;

    BBAdepartment bba;

    CourseRegistration *ptr;

    ptr = &cse;
    ptr->processRegistration();

    ptr = &bba;
    ptr->processRegistration();

    return 0;
}
