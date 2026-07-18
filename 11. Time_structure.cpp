#include <iostream>
using namespace std;

struct Time {

    int hour;
    int minute;
    int second;
};

void printTime(Time t) {

    cout << t.hour << ":"
         << t.minute << ":"
         << t.second << endl;
}

int main() {

    Time now;

    now.hour = 10;
    now.minute = 30;
    now.second = 45;

    printTime(now);

    return 0;
}