#include <bits/stdc++.h>
using namespace std;

/* 1. University Research Assistant Management System
A university research assistant may have both student and employee identities. Both categories maintain
common personal information.
Design a base class named Person containing id and name. Create two classes, Student and Employee, that
inherit from Person. Then derive a class named ResearchAssistant from both classes, forming a diamond
inheritance structure.
Initially, implement the hierarchy without virtual inheritance and demonstrate the ambiguity caused by duplicate
copies of the base class. Resolve the problem using virtual inheritance. Include a virtual function named
displayInfo() and demonstrate dynamic binding through a base-class pointer. */

class Person {
public:
    int id;
    string name;

    Person(int i, string n) {
        id = i;
        name = n;
    }
};

class Student : public Person {
public:
    Student(int i, string n) : Person(i, n) {}
};

class Employee : public Person {
public:
    Employee(int i, string n) : Person(i, n) {}
};

class ResearchAssistant : public Student, public Employee {
public:
    ResearchAssistant(int i, string n) : Student(i, n), Employee(i, n) {}
};

int main() {
  
    ResearchAssistant r(281, "Tasin");
    cout << "Two copies of Person exist." << endl;

    return 0;
}
