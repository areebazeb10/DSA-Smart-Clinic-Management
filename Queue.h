#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <stdexcept>
using namespace std;

#define SIZE 5

class Queue {
    int arr[SIZE];
    int front, rear;
public:
    Queue() { front = rear = -1; }

    bool isEmpty() {
        return (front == -1 || front > rear);
    }

    void enqueue(int x) {
        if (rear == SIZE - 1)
            throw runtime_error("Appointment Queue Full!");
        if (front == -1) front = 0;
        arr[++rear] = x;
    }

    void dequeue() {
        if (isEmpty())
            throw runtime_error("No Appointments!");
        cout << "Appointment Completed: " << arr[front++] << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "No Appointments!\n";
            return;
        }
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

#endif

