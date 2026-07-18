#include <iostream>
using namespace std;

class Demo {

private:
    const int data;

public:

    Demo(int value)
        : data(value) {

    }

    void display() {

        cout << "Data = "
             << data << endl;
    }
};

int main() {

    Demo d1(100);

    d1.display();

    return 0;
}