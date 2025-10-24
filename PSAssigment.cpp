#include <iostream>
#include <string>
using namespace std;
struct Node {
    int rollNo;
    string name;
    string company;
    double package;
    Node* next;
};

class PlacementList {
private:
    Node* head;

public:
    PlacementList() : head(nullptr) {}

    Node* createNode(int rollNo, string name, string company, double package) {
        Node* newNode = new Node;
        newNode->rollNo = rollNo;
        newNode->name = name;
        newNode->company = company;
        newNode->package = package;
        newNode->next = nullptr;
        return newNode;
    }

    void insertRecord(int rollNo, string name, string company, double package) {
        Node* newNode = createNode(rollNo, name, company, package);
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next) temp = temp->next;
            temp->next = newNode;
        }
        cout << "Record inserted successfully!\n";
    }

    void deleteRecord(int rollNo) {
        if (!head) {
            cout << "List is empty!\n";
            return;
        }
        Node* temp = head;
        Node* prev = nullptr;
        while (temp && temp->rollNo != rollNo) {
            prev = temp;
            temp = temp->next;
        }
        if (!temp) {
            cout << "Record not found!\n";
            return;
        }
        if (!prev) head = temp->next;
        else prev->next = temp->next;
        delete temp;
        cout << "Record deleted successfully!\n";
    }

    void updateRecord(int rollNo) {
        Node* temp = head;
        while (temp && temp->rollNo != rollNo) {
            temp = temp->next;
        }
        if (!temp) {
            cout << "Record not found!\n";
            return;
        }
        cout << "Enter new name: ";
        cin.ignore();
        getline(cin, temp->name);
        cout << "Enter new company: ";
        getline(cin, temp->company);
        cout << "Enter new package: ";
        cin >> temp->package;
        cout << "Record updated successfully!\n";
    }

    void sortRecords() {
        if (!head || !head->next) return;
        for (Node* i = head; i; i = i->next) {
            for (Node* j = i->next; j; j = j->next) {
                if (i->rollNo > j->rollNo) {
                    swap(i->rollNo, j->rollNo);
                    swap(i->name, j->name);
                    swap(i->company, j->company);
                    swap(i->package, j->package);
                }
            }
        }
        cout << "Records sorted successfully!\n";
    }

    void displayRecords() {
        if (!head) {
            cout << "No records to display!\n";
            return;
        }
        cout << "\n--- Placement Records ---\n";
        Node* temp = head;
        while (temp) {
            cout << "Roll No: " << temp->rollNo
                 << " | Name: " << temp->name
                 << " | Company: " << temp->company
                 << " | Package: " << temp->package << " LPA\n";
            temp = temp->next;
        }
    }
};

int main() {
    PlacementList list;
    int choice, rollNo;
    string name, company;
    double package;

    do {
        cout << "\n--- Placement Information System ---\n";
        cout << "1. Insert Record\n2. Delete Record\n3. Update Record\n4. Sort Records\n5. Display Records\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Roll No: ";
            cin >> rollNo;
            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);
            cout << "Enter Company: ";
            getline(cin, company);
            cout << "Enter Package (in LPA): ";
            cin >> package;
            list.insertRecord(rollNo, name, company, package);
            break;

        case 2:
            cout << "Enter Roll No to delete: ";
            cin >> rollNo;
            list.deleteRecord(rollNo);
            break;

        case 3:
            cout << "Enter Roll No to update: ";
            cin >> rollNo;
            list.updateRecord(rollNo);
            break;

        case 4:
            list.sortRecords();
            break;

        case 5:
            list.displayRecords();
            break;

        case 6:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}
