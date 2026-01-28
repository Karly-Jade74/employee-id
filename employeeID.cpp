
#include <iostream>

using namespace std;

// Linked list that holds Employee IDs
struct ListNode {
    int val;
    ListNode* next;

    ListNode() : val(0), next(nullptr) {}
    ListNode(int value) : val(value), next(nullptr) {}
};

class EmployeeList {
public:
    EmployeeList() : head(nullptr) {}
    // Add a new employee ID
    void addEmployeeID(int value) {
        ListNode* newNode = new ListNode(value);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        ListNode* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    // Remove an employee ID
    void removeEmployeeID(int value) {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }

        // If removing the head node
        if (head->val == value) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            cout << "Employee ID " << value << " removed.\n";
            return;
        }

        // Search for the node
        ListNode* current = head;
        while (current->next != nullptr && current->next->val != value) {
            current = current->next;
        }

        if (current->next == nullptr) {
            cout << "Employee ID not found.\n";
            return;
        }

        // Remove the node
        ListNode* temp = current->next;
        current->next = current->next->next;
        delete temp;

        cout << "Employee ID " << value << " removed.\n";
    }

    // Display all employee IDs
    void displayEmployeeIDs() {
        if (head == nullptr) {
            cout << "No employee IDs in the list.\n";
            return;
        }

        cout << "Employee IDs: ";
        ListNode* temp = head;
        while (temp != nullptr) {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Extra Credit: Search employee ID
    void searchEmployeeID(int value) {
        ListNode* temp = head;

        while (temp != nullptr) {
            if (temp->val == value) {
                cout << "Employee ID " << value << " found.\n";
                return;
            }
            temp = temp->next;
        }

        cout << "Employee ID " << value << " not found.\n";
    }

private:
    ListNode* head;
};

int main() {
    EmployeeList employeeList;

    while (true) {
        cout << "Menu:\n";
        cout << "1. Add a new employee ID\n";
        cout << "2. Remove an employee ID\n";
        cout << "3. Display the list of employee IDs\n";
        cout << "4. Search for an employee ID\n";   // EXTRA CREDIT
        cout << "5. Exit\n";

        int choice;
        cout << "Enter your choice: \n";
        cin >> choice;

        switch (choice) {
        case 1: {
            int addValue;
            cout << "Enter the employee ID to add: ";
            cin >> addValue;
            employeeList.addEmployeeID(addValue);
            break;
        }
        case 2: {
            int removeValue;
            cout << "Enter the employee ID to remove: ";
            cin >> removeValue;
            employeeList.removeEmployeeID(removeValue);
            break;
        }
        case 3:
            employeeList.displayEmployeeIDs();
            break;

        case 4: {   // EXTRA CREDIT 
            int searchValue;
            cout << "Enter the employee ID to search: ";
            cin >> searchValue;
            employeeList.searchEmployeeID(searchValue);
            break;
        }

        case 5:
            cout << "Exiting the program.\n";
            return 0;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

        cout << "\n" << endl;
    }

    return 0;
}
