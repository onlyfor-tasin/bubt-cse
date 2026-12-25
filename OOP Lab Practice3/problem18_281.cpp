#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    string name;

    Person(string n) {
        name = n;
    }

    virtual void displayRole() {
        cout << "Person: " << name << endl;
    }
};

class AcademicStaff : virtual public Person {
public:
    AcademicStaff(string n) : Person(n) {}

    void displayRole() override {
        cout << name << " is Academic Staff." << endl;
    }
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(string n) : Person(n) {}

    void displayRole() override {
        cout << name << " is Administrative Staff." << endl;
    }
};

class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff {
public:
    DepartmentHead(string n)
        : Person(n),
          AcademicStaff(n),
          AdministrativeStaff(n) {}

    void displayRole() override {
        cout << name << " is Department Head." << endl;
    }
};

template <typename T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}

int main() {
    DepartmentHead d("Zahid");

    Person *p = &d;

    p->displayRole();

    displayValue(100);
    displayValue(3.14);
    displayValue("Hello C++");

    return 0;
}
