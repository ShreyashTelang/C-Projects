#include <iostream>
#include <stdio.h>
using namespace std;
class Student {
    public :
        string name;
        int rollno;
    void getdata() {
        cout << "Enter your name : ";
        cin >> name;
        cout << "Enter your roll number : ";
        cin >> rollno;
    }
    void displaydata() {
        cout << "-----------Students Detail--------------" << endl;
        cout << "Name : " << name << endl << "Roll no : " << rollno << endl;
        cout << "----------------------------------------" << endl;
    }
    void serchdata() {
        int rono;
        cout << "Enter roll no you want to serch : ";
        cin >> rono;
        if (rono == rollno) {
            cout << rono << " Found" << endl;
        } else {
            cout << rono << " Not Found" << endl;
        }
    }
};
int main() {
    int i, num_stu, choise;
    Student s1[999];
    do {
        cout << "What you want to do : " << endl << "1. Enter data" << endl << "2. Display data" << endl << "3. Serch" << endl << "4. Exit" << endl;
        cin >> choise;
        switch (choise) {
        case 1 :
            cout << "How many students data you have to enter : ";
            cin >> num_stu;
            for (i = 1; i <= num_stu; i++){
            s1[i].getdata();
            }
        break;
        case 2 :
            for (i = 1; i <= num_stu; i++){
                s1[i].displaydata();
            }
        break;
        case 3 :
            s1[i].serchdata();
        break ;
        }
    }
    while (choise != 4);
}
