#include <iostream>
using namespace std;

class Basic {

private:
    static int num;

public:

    static void Print() {

        cout << "Static Number = "
             << num << endl;
    }
};

int Basic::num = 500;

int main() {

    Basic::Print();

    return 0;
}