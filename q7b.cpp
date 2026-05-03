#include <iostream>
using namespace std;

class Number {
    int value;

public:
    void setData(int v) {
        value = v;
    }

    Number add(Number &obj) {
        Number temp;
        temp.value = value + obj.value;
        return temp;
    }

    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n1, n2, n3;

    n1.setData(30);
    n2.setData(40);

    n3 = n1.add(n2);
    n3.display();

    return 0;
}
