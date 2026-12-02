#include <bits/stdc++.h>
using namespace std ;

/* 3(a)Banking Transaction System 
A bank wants to develop a system that can combine the transaction balances of two different 
bank accounts. Each account contains a transaction balance. Design a class named
BankAccount with a private data member balance. Initialize the balance using a constructor
and overload the + operator as a member function to add the balances of two BankAccount
objects. The function should return a new BankAccount object containing the combined
balance. In main(), create two account objects, add them using the overloaded + operator,
and display the resulting balance. */

class BankAccount{
private:
    
    double balance;

public:

    BankAccount(double b){
        
    balance = b;
    }

    BankAccount operator+(BankAccount obj){
        
        BankAccount temp(balance + obj.balance);

        return temp;
    }

    void display(){
        
    cout << "Combined Balance: " << balance << endl;
    }
};

int main(){
    
    BankAccount account1(5000);
    BankAccount account2(7000);

    BankAccount account3 = account1 + account2;

    account3.display();

    return 0;
}
