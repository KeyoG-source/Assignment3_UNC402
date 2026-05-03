#include <iostream>
using namespace std;

class Student {
    int marks;

public:
    void setMarks(int marks) {
        this->marks = marks;  // using this pointer
    }

    void display() {
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    s1.setMarks(88);
    s1.display();

    Student *ptr = &s1;  // pointer to object

    ptr->setMarks(43);
    ptr->display();

    return 0;
}
