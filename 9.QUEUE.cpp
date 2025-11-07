#include <iostream>
using namespace std;

#define SIZE 5
int cq[SIZE];
int front = -1, rear = -1;

// a) Insertion (Enqueue)
void enqueue() {
    int x;
    cout << "Enter element to enqueue: ";
    cin >> x;

    if ((rear + 1) % SIZE == front) {
        cout << "Queue Full\n";
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % SIZE;
    cq[rear] = x;
    cout << x << " enqueued successfully.\n";
}

// b) Deletion (Dequeue)
void dequeue() {
    if (front == -1) {
        cout << "Queue Empty\n";
        return;
    }

    cout << "Dequeued: " << cq[front] << endl;

    if (front == rear)  // only one element
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}

// c) Display Queue
void display() {
    if (front == -1) {
        cout << "Queue Empty\n";
        return;
    }

    cout << "Queue: ";
    int i = front;
    while (true) {
        cout << cq[i] << " ";
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "\n--- Circular Queue Menu ---\n";
        cout << "1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 4);

    return 0;
}
