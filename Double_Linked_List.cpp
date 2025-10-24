#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

class DoubleLinkedList {
public:
    Node* head;
    DoubleLinkedList() {
        head = NULL;
    }

    void insert(int x) {
        Node* newNode = new Node{x, NULL, NULL};
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    void display() {
        Node* temp = head;
        cout << "Doubly Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main() {
    DoubleLinkedList DLL1, DLL2;
    int n1, n2, value;
    
    cout << "Enter number of students for 1st list: ";
    cin >> n1;
    cout << "Enter student data: ";
    for (int i = 0; i < n1; i++) {
        cin >> value;
        DLL1.insert(value);
    }
    cout << "First list is: ";
    DLL1.display();

    cout << "Enter number of students for 2nd list: ";
    cin >> n2;
    cout << "Enter student data: ";
    for (int i = 0; i < n2; i++) {
        cin >> value;
        DLL2.insert(value);
    }
    cout << "2nd list is: ";
    DLL2.display();
    return 0;
}
