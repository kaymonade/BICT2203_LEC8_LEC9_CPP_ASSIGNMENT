#include <iostream>
using namespace std;

int main() {

    int num = 10;
    int &ref = num;

    cout << "num = " << num << endl;
    cout << "ref = " << ref << endl;

    ref = 50;

    cout << "After modification" << endl;
    cout << "num = " << num << endl;

    return 0;
}