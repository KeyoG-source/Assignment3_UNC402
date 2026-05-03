#include <iostream>
using namespace std;

class B;

class A {
    int x;

public:
    void setData(int a) {
        x = a;
    }

    friend int add(A, B);
};

class B {
    int y;

public:
    void setData(int b) {
        y = b;
    }

    friend int add(A, B);
};

int add(A obj1, B obj2) {
    return obj1.x + obj2.y;
}

int main() {
    A objA;
    B objB;

    objA.setData(10);
    objB.setData(20);

    cout << "Sum = " << add(objA, objB) << endl;

    return 0;
}
