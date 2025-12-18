#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <stdexcept>
using namespace std;

#define MAX 5

class Stack {
    int arr[MAX];
    int top;
public:
    Stack() { top = -1; }

    void push(int x) {
        if (top == MAX - 1)
            throw runtime_error("Emergency Stack Full!");
        arr[++top] = x;
    }

    void pop() {
        if (top == -1)
            throw runtime_error("No Emergency Cases!");
        cout << "Emergency Handled: " << arr[top--] << endl;
    }

    void display() {
        if (top == -1) {
            cout << "No Emergency Cases!\n";
            return;
        }
        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";
        cout << endl;
    }
};

#endif

