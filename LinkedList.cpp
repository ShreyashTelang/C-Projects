#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
int main() {
    Node *head = new Node{20, nullptr};
    head->next = new Node{40, nullptr};
    head->next->next  = new Node{60, nullptr};
    Node *temp = head;
    cout << "Singly Linked List is : ";
    while (temp != nullptr) {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "Null ";
    return 0;
}