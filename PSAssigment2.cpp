#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;

public:
    // Default constructor
    Time() {
        hours = 0;
        minutes = 0;
    }

    // Parameterized constructor
    Time(int h, int m) {
        hours = h;
        minutes = m;
        normalize(); 
    }

    void normalize() {
        hours += minutes / 60;
        minutes = minutes % 60;
    }

    Time operator + (const Time& t) {
        Time temp;
        temp.hours = this->hours + t.hours;
        temp.minutes = this->minutes + t.minutes;
        temp.normalize();
        return temp;
    }

    friend ostream& operator << (ostream& out, const Time& t);
};

ostream& operator << (ostream& out, const Time& t) {
    out << t.hours << " hours and " << t.minutes << " minutes";
    return out;
}

int main() {
    Time t1(2, 45);
    Time t2(1, 30);
    Time t3;

    t3 = t1 + t2;

    cout << "Time 1: " << t1 << endl;
    cout << "Time 2: " << t2 << endl;
    cout << "Sum of Time 1 and Time 2: " << t3 << endl;

    return 0;
}
