#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int& ref = a;
    int* ptr = &a;

    cout << "Original value of a: " << a << endl;

    ref = 20;
    cout << "Value after changing via reference: " << a << endl;

    *ptr = 30;
    cout << "Value after changing via pointer: " << a << endl;

    cout << "Using pointer: " << *ptr << endl;
    cout << "Using reference: " << ref << endl;

    return 0;
}
