#include <iostream>
using namespace std;

class B;  // forward declaration

class A {
    int x;

public:
    void set(int a) {
        x = a;
    }

    void display() {
        cout << "Value of x: " << x << endl;
    }

    friend void swapData(A &, B &);
};

class B {
    int y;

public:
    void set(int b) {
        y = b;
    }

    void display() {
        cout << "Value of y: " << y << endl;
    }

    friend void swapData(A &, B &);
};

void swapData(A &obj1, B &obj2) {
    int temp = obj1.x;
    obj1.x = obj2.y;
    obj2.y = temp;
}

int main() {
    A a1;
    B b1;

    a1.set(10);
    b1.set(20);

    cout << "Before swapping:\n";
    a1.display();
    b1.display();

    swapData(a1, b1);

    cout << "After swapping:\n";
    a1.display();
    b1.display();

    return 0;
}
