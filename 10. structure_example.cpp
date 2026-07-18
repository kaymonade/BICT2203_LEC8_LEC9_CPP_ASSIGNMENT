#include <iostream>
using namespace std;

struct Student {

    string name;
    int age;
};

int main() {

    Student s1;

    s1.name = "Hope";
    s1.age = 20;

    cout << "Name: " << s1.name << endl;
    cout << "Age: " << s1.age << endl;

    return 0;
}