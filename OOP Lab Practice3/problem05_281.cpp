#include <bits/stdc++.h>
using namespace std;

/* 5. User Account Password Validation
1
Object-Oriented Programming C++ Lab Practice Questions
A web application requires users to create passwords that contain at least one uppercase letter, one lowercase
letter, one digit, and one special character. The password must also contain at least six characters.
Design a class named UserAccount with a function named setPassword(). Throw an appropriate exception if
the password does not satisfy any of these conditions. Handle the exception using try, throw, and catch. */

void setPassword(string pwd);

int main() {
    string password;

    cout << "Enter password: " << endl;
    cin >> password;

    try {
        setPassword(password);
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}

void setPassword(string pwd) {
    int len = pwd.length();

    if (len < 6)
        throw "Password must be at least 6 characters long.";

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    for (int i = 0; i < len; i++) {
        if (isupper(pwd[i])) hasUpper = true;
        if (islower(pwd[i])) hasLower = true;
        if (isdigit(pwd[i])) hasDigit = true;
        if (ispunct(pwd[i])) hasSpecial = true;
    }

    if (!hasUpper)
        throw "Password must contain at least one uppercase letter.";

    if (!hasLower)
        throw "Password must contain at least one lowercase letter.";

    if (!hasDigit)
        throw "Password must contain at least one digit.";

    if (!hasSpecial)
        throw "Password must contain at least one special character.";

    cout << "Password set successfully!" << endl;
}
