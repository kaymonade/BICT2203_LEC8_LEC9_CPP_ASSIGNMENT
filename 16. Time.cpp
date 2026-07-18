#include <iostream>
#include "Time.h"

using namespace std;

void Time::setTime(int h, int m, int s) {
    hour = h;
    minute = m;
    second = s;
}

void Time::printTime() {

    cout << hour << ":"
         << minute << ":"
         << second << endl;
}