#include <iostream>
using namespace std;

class Time {

private:
    int hour;
    int minute;

public:

    Time() {

        hour = 0;
        minute = 0;
    }

    void display() {

        cout << hour
             << ":"
             << minute
             << endl;
    }
};

int main() {

    Time t1;

    t1.display();

    return 0;
}