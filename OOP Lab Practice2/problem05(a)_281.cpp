#include <bits/stdc++.h>
using namespace std ;

/* 5(a) Library Book Collection System
A library wants to maintain a collection of books using a customized array-like structure.
Design a class named BookCollection containing an array of 10 integer values representing
the identification numbers of books. Initialize all elements using a constructor. Overload the
subscript ([]) operator so that users can access and modify book identification numbers using
their respective indexes. The function should also check whether the provided index is within
the valid range. In main(), create a BookCollection object, insert identification numbers at
different positions, and display the stored values using the overloaded operator. */

class BookCollection{
private:
    
    int bookID[10];

public:
    
    BookCollection(){
        
        for (int i = 0; i < 10; i++){
                
        bookID[i] = 0;
        
        }
    }

    int& operator[](int index){
        
        if (index >= 0 && index < 10){
                
        return bookID[index];
        }
        else {
            
            cout << "Invalid Index!" << endl;
            exit(0);
        }
    }
};

int main(){
    
    BookCollection b;

    b[0] = 101;
    b[2] = 102;
    b[4] = 103;
    b[6] = 104;
    b[8] = 105;

    cout << "Book ID at index 0: " << b[0] << endl;
    cout << "Book ID at index 2: " << b[2] << endl;
    cout << "Book ID at index 4: " << b[4] << endl;
    cout << "Book ID at index 6: " << b[6] << endl;
    cout << "Book ID at index 8: " << b[8] << endl;

    return 0;
}

