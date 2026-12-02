#include <bits/stdc++.h>
using namespace std ;

/*Compile-Time Polymorphism (Static Polymorphism / Early Binding / Static Binding)
1(a)University Examination Result System
A university wants to develop an examination result system that can calculate students’ total
marks in different ways. Some students take two subjects, while others take three subjects.
The system should also support both integer and floating-point marks. Design a class named
ResultCalculator and demonstrate function overloading by defining three functions named
calculateTotal(). The first function should accept two integer marks, the second should
accept three integer marks, and the third should accept two double values. In main(), create
an appropriate object and call all three functions with suitable arguments to display the
calculated results.*/

class ResultCalculator{
public:

    int calculateTotal(int mark1, int mark2){
        
    return mark1 + mark2;
    }

    int calculateTotal(int mark1, int mark2, int mark3){
        
    return mark1 + mark2 + mark3;
    }

    double calculateTotal(double mark1, double mark2){
        
    return mark1 + mark2;
    }
};

int main(){
    
    ResultCalculator result;

    cout << "Total of two subjects  : " << result.calculateTotal(80, 85) << endl;

    cout << "Total of three subjects: " << result.calculateTotal(80, 85, 90) << endl;

    cout << "Total of two floating-point marks: " << result.calculateTotal(75.5, 82.5) << endl;

    return 0;
}
