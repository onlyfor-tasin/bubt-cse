#include <bits/stdc++.h>
using namespace std ;

/* 3(b)University Student Ranking System
A university wants to compare the academic performance of two students based on their
CGPA. Design a class named Student containing private data members studentName and
cgpa. Initialize these members using a constructor and overload the > operator to compare
the CGPA of two Student objects. The overloaded operator should return a Boolean value.
In main(), create two Student objects and use the overloaded operator to determine which
student has the higher CGPA. Display the name of the student with the higher CGPA.*/

class Student{
private:
    
    string studentName;
    double cgpa;

public:
    
    Student(string name, double c){
        
    studentName = name;
    cgpa = c;
    }

    bool operator>(Student obj){
        
    return cgpa > obj.cgpa;
    }

    string getName(){
        
    return studentName;
    }
};

int main(){
    
    Student s1("Rahim", 3.75);
    Student s2("Karim", 3.50);

    if (s1 > s2){
            
    cout << s1.getName() << " has the higher CGPA." << endl;
    }
    else if (s2 > s1){
        
    cout << s2.getName() << " has the higher CGPA." << endl;
    }
    else{
        
    cout << "Both students have equal CGPA." << endl;
    }

    return 0;
}
