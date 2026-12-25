#include <bits/stdc++.h>
using namespace std;

class ExamResult {
private:
    int marks;

public:
    void setMarks(int m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }
        marks = m;
    }

    void display() {
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    ExamResult e;

    try {
        e.setMarks(120);
        e.display();
    }
    catch (invalid_argument &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
