#include <bits/stdc++.h>
using namespace std;

/* 3. Hospital Staff Management System
A hospital’s medical director performs both medical and administrative responsibilities. Both roles share common
hospital member information.
Design a base class named HospitalMember containing common information and a virtual function named
displayRole(). Create two classes, Doctor and AdministrativeOfficer, that inherit from HospitalMember.
Derive a class named MedicalDirector from both classes, forming a diamond inheritance structure.
Show the ambiguity created by multiple copies of the base class and resolve it using virtual inheritance. Override
displayRole() and demonstrate dynamic binding through a base-class pointer.*/

class HospitalMember {
public:

    int memberID;
    string name;

    HospitalMember(int id, string n) {
      
        memberID = id;
        name = n;
    }

    virtual void displayRole() {
        cout << "Hospital Member" << endl;
    }
};

class Doctor : virtual public HospitalMember {
public:

    Doctor(int id, string n) : HospitalMember(id, n) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:

    AdministrativeOfficer(int id, string n)
        : HospitalMember(id, n) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:

    MedicalDirector(int id, string n)
        : HospitalMember(id, n),
          Doctor(id, n),
          AdministrativeOfficer(id, n) {}

    void displayRole() override {
        cout << "Role: Medical Director" << endl;
        cout << "Member ID: " << memberID << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
  
    MedicalDirector m(281, "Tasin");

    HospitalMember *ptr = &m;

    ptr->displayRole();

    return 0;
}
