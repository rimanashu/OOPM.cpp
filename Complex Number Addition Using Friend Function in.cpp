
#include<iostream>
using namespace std;

class complex {
    int real, imag;

public:
    complex(int r, int i) : real(r), imag(i) {}

    friend complex add(complex, complex);

    void display() {
        cout << real << "+" << imag << "i";
    }
};

complex add(complex a, complex b) {
    return complex(a.real + b.real, a.imag + b.imag);
}

int main() {
    complex c1(5, 3);
    complex c2(2, 4);

    complex c3 = add(c1, c2);

    c3.display();

    return 0;
}
