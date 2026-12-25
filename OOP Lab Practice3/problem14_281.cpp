#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;

    cout << "Generic Template Called" << endl;
}

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;

    cout << "Integer Overloaded Function Called" << endl;
}

void swapValues(double &a, double &b) {
    double temp = a;
    a = b;
    b = temp;

    cout << "Double Overloaded Function Called" << endl;
}

int main() {
    int a = 10, b = 20;

    swapValues(a, b);
    cout << a << " " << b << endl;

    double x = 2.5, y = 5.5;

    swapValues(x, y);
    cout << x << " " << y << endl;

    char c1 = 'A', c2 = 'B';

    swapValues(c1, c2);
    cout << c1 << " " << c2 << endl;

    return 0;
}
