#include <iostream>
using namespace std;

int main() {
    int* ptr = new int;
    *ptr = 50;

    cout << "Value stored in dynamically allocated integer: " << *ptr << endl;

    delete ptr;

    int size;
    cout << "\nEnter number of elements: ";
    cin >> size;

    int* arr = new int[size];

    cout << "Enter " << size << " numbers:\n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "You entered:\n";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;

    return 0;
}
