#ifndef TIME_H
#define TIME_H

class Time {

private:
    int hour;
    int minute;
    int second;

public:

    void setTime(int h, int m, int s);

    void printTime();
};

#endif