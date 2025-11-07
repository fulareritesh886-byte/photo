#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// a. Insert at Last
void insertLast() {
    int item;
    cout << "Enter data to insert at last: ";
    cin >> item;

    Node* newnode = new Node();
    newnode->data = item;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
    } else {
        Node* ptr = head;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = newnode;
    }

    cout << "Node inserted at the end.\n";
}

// b. Delete from Last
void deleteLast() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
    } else {
        Node* ptr = head;
        Node* prev = NULL;
        while (ptr->next != NULL) {
            prev = ptr;
            ptr = ptr->next;
        }
        prev->next = NULL;
        delete ptr;
    }

    cout << "Node deleted from the end.\n";
}

// c. Display Linked List
void display() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }

    Node* ptr = head;
    cout << "Linked List: ";
    while (ptr != NULL) {
        cout << ptr->data << " -> ";
        ptr = ptr->next;
    }
    cout << "NULL\n";
}

// d. Search Element in Linked List
void searchElement() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }

    int item, pos = 1;
    cout << "Enter element to search: ";
    cin >> item;

    Node* ptr = head;
    while (ptr != NULL) {
        if (ptr->data == item) {
            cout << "Element found at position " << pos << ".\n";
            return;
        }
        ptr = ptr->next;
        pos++;
    }

    cout << "Element not found in the list.\n";
}

// Main Menu
int main() {
    int choice;

    do {
        cout << "\n--- Singly Linked List Menu ---\n";
        cout << "1. Insert at Last\n";
        cout << "2. Delete from Last\n";
        cout << "3. Display Linked List\n";
        cout << "4. Search Element\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: insertLast(); break;
            case 2: deleteLast(); break;
            case 3: display(); break;
            case 4: searchElement(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 5);

    return 0;
}
