#include <iostream>
using namespace std;

class Person {

private:
    int age;

public:

    void setAge(int a) {
        age = a;
    }

    void display() {

        cout << "Age: "
             << age << endl;
    }
};

int main() {

    Person p;

    p.setAge(25);

    p.display();

    return 0;
}