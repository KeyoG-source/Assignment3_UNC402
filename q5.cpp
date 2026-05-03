#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    void setData(int l, int b) {
        length = l;
        breadth = b;
    }

    int area() {
        return length * breadth;
    }
};

int main() {
    int n;
    cout << "Enter number of rectangles: ";
    cin >> n;

    Rectangle r[n];

    for (int i = 0; i < n; i++) {
        int l, b;
        cout << "Enter length and breadth of rectangle " << i + 1 << ": ";
        cin >> l >> b;
        r[i].setData(l, b);
    }

    cout << "\nAreas:\n";
    for (int i = 0; i < n; i++) {
        cout << "Rectangle " << i + 1 << ": " << r[i].area() << endl;
    }

    return 0;
}
