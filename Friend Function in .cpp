#include<iostream>
using namespace std;

class Demo {
private:
    int x = 100;

public:
    friend void display(Demo d);
};

void display(Demo d) {
    cout << d.x;
}

int main() {
    Demo d;
    display(d);
    return 0;
}
