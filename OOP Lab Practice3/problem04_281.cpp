#include <bits/stdc++.h>
using namespace std;

/*4. University Project Team Management System
A project coordinator may act as both a research student and a faculty supervisor. Both roles share common
university member information.
Design a base class named UniversityMember containing common data members and a constructor. Create two
intermediate classes, ResearchStudent and FacultySupervisor, that virtually inherit from UniversityMember.
Derive a class named ProjectCoordinator from both intermediate classes.
Implement constructors in all classes and demonstrate their execution order. Show how the most-derived class
initializes the virtual base class and ensures that only one instance of UniversityMember is created. Also
include a virtual function named displayDetails() and demonstrate dynamic binding through a base-class
pointer.*/

class UniversityMember {
public:

    int memberID;
    string name;

    UniversityMember(int id, string n) {
      
        memberID = id;
        name = n;
       cout << "UniversityMember constructor called" << endl;
    }

    virtual void displayDetails() {
      
      cout << "University Member" << endl;
    }
};

class ResearchStudent : virtual public UniversityMember {
public:

    ResearchStudent(int id, string n) : UniversityMember(id, n) {
        cout << "ResearchStudent constructor called" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:

    FacultySupervisor(int id, string n) : UniversityMember(id, n) {
      
       cout << "FacultySupervisor constructor called" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
public:

    ProjectCoordinator(int id, string n)
        : UniversityMember(id, n),
          ResearchStudent(id, n),
          FacultySupervisor(id, n) {
        cout << "ProjectCoordinator constructor called" << endl;
    }

    void displayDetails() override {
      
        cout << "\nProject Coordinator Details" << endl;
        cout << "Member ID: " << memberID << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
  
    ProjectCoordinator p(281, "Tasin");

    UniversityMember *ptr = &p;
    ptr->displayDetails();

    return 0;
}
