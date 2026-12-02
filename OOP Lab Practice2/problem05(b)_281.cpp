#include <bits/stdc++.h>
using namespace std ;

/* 5(b) Distance Measurement System
A construction company needs to compare the distances between two different locations. Each
distance is measured in feet and inches. Design a class named Distance containing two private
data members, feet and inches. Initialize these members using a constructor and overload
the < operator using a friend function to compare two Distance objects. The comparison
should be performed based on their total distance in inches. In main(), create two Distance
objects and determine which distance is shorter using the overloaded operator. Display an
appropriate message. */

class Distance{
private:
    
    int feet, inches;

public:
    
    Distance(int f, int i){
        
    feet = f;
    inches = i;
    }

    friend bool operator<(Distance d1, Distance d2);
};

bool operator<(Distance d1, Distance d2){
    
    int total1 = d1.feet * 12 + d1.inches;
    int total2 = d2.feet * 12 + d2.inches;

    return total1 < total2;
}

int main(){
    
    Distance d1(5, 8);
    Distance d2(6, 2);

    if (d1 < d2){
            
    cout << "First distance is shorter." << endl;
    }
    else if (d2 < d1){
        
    cout << "Second distance is shorter." << endl;
    }
    else{
        
    cout << "Both distances are equal." << endl;
    }

    return 0;
}

