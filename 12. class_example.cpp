#include <iostream>
using namespace std;

class Car {

public:

    string brand;

    void display() {

        cout << "Brand: "
             << brand << endl;
    }
};

int main() {

    Car c1;

    c1.brand = "Toyota";

    c1.display();

    return 0;
}