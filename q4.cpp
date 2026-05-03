#include <iostream>
using namespace std;

class Student {
    int marks;

public:
    Student(int m) {
        marks = m;
    }

    friend class Result;
};

class Result {
public:
    void display(Student s) {
        cout << "Marks: " << s.marks << endl;
    }
};

int main() {
    Student s1(85);
    Result r1;

    r1.display(s1);

    return 0;
}
