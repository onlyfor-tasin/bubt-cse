#include <bits/stdc++.h>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;

public:
    Counter() {
        count++;
    }

    static void displayCount() {
        cout << "Object Count: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    Counter<int> c1, c2, c3;

    Counter<double> d1, d2;

    cout << "Integer Counter: ";
    Counter<int>::displayCount();

    cout << "Double Counter: ";
    Counter<double>::displayCount();

    return 0;
}
