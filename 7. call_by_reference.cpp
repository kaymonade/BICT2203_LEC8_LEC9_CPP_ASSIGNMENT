#include <iostream>
using namespace std;

void increase(int &value) {
    value++;
}

int main() {

    int number = 20;

    cout << "Before: " << number << endl;

    increase(number);

    cout << "After: " << number << endl;

    return 0;
}