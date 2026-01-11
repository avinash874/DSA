#include <iostream>
using namespace std;

class Queue {
public:
    int* arr;
    int size;
    int front;
    int rear;

    Queue(int size) {
        arr = new int[size];
        this->size = size;
        front = -1;
        rear = -1;
    }

    // Push function
    void push(int val) {
        // Check for overflow
        if (rear == size - 1) {
            cout << "Queue overflow" << endl;
            return;
        } else if (front == -1 && rear == -1) {
            // Empty queue case
            front = 0;
            rear = 0;
            arr[rear] = val;
        } else {
            // Normal case
            rear++;
            arr[rear] = val;
        }
    }

    // Pop function
    void pop() {
        // Underflow check
        if (front == -1 && rear == -1) {
            cout << "Queue Underflow " << endl;
            return;
        } else if (front == rear) {
            // Single element in the queue
            front = -1;
            rear = -1;
        } else {
            // Normal case
            front++;
        }
    }

    // Check if the queue is empty
    bool isEmpty() {
        return (front == -1 && rear == -1);
    }

    // Get the size of the queue
    int getSize() {
        if (front == -1)
            return 0;
        return rear - front + 1;
    }

    // Get the front element of the queue
    int getFront() {
        if (front == -1) {
            cout << "No element in queue, cannot give front element" << endl;
            return -1;
        }
        return arr[front];
    }

    // Print the queue
    void print() {
        if (front == -1) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Printing Queue: ";
            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    // Specify size of the queue
    int s = 5;
    
    // Create queue object
    Queue q(s);
    q.print();

    q.push(10);
    q.print();

    q.push(20);
    q.print();

    q.push(30);
    q.print();

    q.push(40);
    q.print();

    q.push(50);
    q.print();

    cout << "Size of Queue: " << q.getSize() << endl;

    q.pop();
    q.print();

    cout << "Size of Queue: " << q.getSize() << endl;
    cout << "Queue is empty or not: " << q.isEmpty() << endl;

    q.push(100);
    q.print();
    q.pop();
    q.pop();
    q.pop();
    // q.pop();
    q.print();
    cout << q.getFront() << endl;
    cout << q.getSize() << endl;



    return 0;
}


