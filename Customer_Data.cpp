#include <iostream>
using namespace std;

class Customer {
public:
    string name, address;
    int total_bill = 0, paid_bill = 0, unpaid_bill = 0, cus_id = -1;
    long long Phone_no = 0;

    void getdata() {
        cout << "Enter customer id: ";
        cin >> cus_id;
        cout << "Enter customer name: ";
        cin >> name;
        cout << "Enter customer phone number: ";
        cin >> Phone_no;
        cout << "Enter total bill amount: ";
        cin >> total_bill;
        cout << "Enter paid amount: ";
        cin >> paid_bill;
        unpaid_bill = total_bill - paid_bill;
        cout << "Unpaid amount: " << unpaid_bill << endl;
    }

    void displaydata() const {
        if (cus_id == -1) return;
        cout << "----------- Customer Detail --------------" << endl;
        cout << "ID: " << cus_id << "\nName: " << name << "\nPhone Number: " << Phone_no
             << "\nTotal bill: " << total_bill << "\nPaid: " << paid_bill
             << "\nUnpaid bill: " << unpaid_bill << endl;
        cout << "------------------------------------------" << endl;
    }

    int getId() const {
        return cus_id;
    }

    void updateData() {
        cout << "Updating data for customer ID: " << cus_id << endl;
        getdata();  // Re-enter data
    }

    void deleteData() {
        cus_id = -1; // Mark as deleted
        cout << "Customer data deleted successfully." << endl;
    }
};

int main() {
    Customer customers[999];
    int n = 0;
    int choice;

    do {
        cout << "\n--- Customer Management Menu ---\n";
        cout << "1. Enter customer data\n";
        cout << "2. Display all customer data\n";
        cout << "3. Search by customer ID\n";
        cout << "4. Update customer data\n";
        cout << "5. Delete customer data\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int m;
            cout << "How many customers do you want to enter? ";
            cin >> m;
            for (int i = 0; i < m; i++) {
                cout << "Customer " << n + 1 << ":\n";
                customers[n].getdata();
                n++;
            }
            break;
        }

        case 2:
            for (int i = 0; i < n; i++) {
                customers[i].displaydata();
            }
            break;

        case 3: {
            int id, found = 0;
            cout << "Enter customer ID to search: ";
            cin >> id;
            for (int i = 0; i < n; i++) {
                if (customers[i].getId() == id) {
                    cout << "Customer found:\n";
                    customers[i].displaydata();
                    found = 1;
                    break;
                }
            }
            if (!found)
                cout << "Customer ID " << id << " not found.\n";
            break;
        }

        case 4: {
            int id, found = 0;
            cout << "Enter customer ID to update: ";
            cin >> id;
            for (int i = 0; i < n; i++) {
                if (customers[i].getId() == id) {
                    customers[i].updateData();
                    found = 1;
                    break;
                }
            }
            if (!found)
                cout << "Customer ID " << id << " not found.\n";
            break;
        }

        case 5: {
            int id, found = 0;
            cout << "Enter customer ID to delete: ";
            cin >> id;
            for (int i = 0; i < n; i++) {
                if (customers[i].getId() == id) {
                    customers[i].deleteData();
                    found = 1;
                    break;
                }
            }
            if (!found)
                cout << "Customer ID " << id << " not found.\n";
            break;
        }

        case 6:
            cout << "Exiting the program.\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}
