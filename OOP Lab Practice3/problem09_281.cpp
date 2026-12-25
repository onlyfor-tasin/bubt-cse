#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;

    cout << "Before Swap: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After Swap: " << a << " " << b << endl;

    double x = 2.5, y = 5.5;

    cout << "\nBefore Swap: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After Swap: " << x << " " << y << endl;

    char c1 = 'A', c2 = 'B';

    cout << "\nBefore Swap: " << c1 << " " << c2 << endl;
    swapValues(c1, c2);
    cout << "After Swap: " << c1 << " " << c2 << endl;

    return 0;
}
