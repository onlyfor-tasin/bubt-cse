#include <bits/stdc++.h>
using namespace std;

template <typename T, int N>
T secondLargest(T arr[N]) {
    T largest = arr[0];
    T second = arr[0];

    bool found = false;

    for (int i = 1; i < N; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
            found = true;
        }
        else if (arr[i] < largest) {
            if (!found || arr[i] > second) {
                second = arr[i];
                found = true;
            }
        }
    }

    if (!found) {
        throw invalid_argument("No second distinct element found.");
    }

    return second;
}

int main() {
    int arr[] = {10, 50, 30, 40, 50};

    cout << "Second Largest Integer: "
         << secondLargest(arr) << endl;

    double arr2[] = {2.5, 8.5, 6.5, 4.5};

    cout << "Second Largest Double: "
         << secondLargest(arr2) << endl;

    return 0;
}
