#include<iostream>
using namespace std;

class Stack {
private:
    int elements[10];
    int top = 0;

public:
    int isFull() {
        if (top >= 10) {
            return 1;
        }
        return 0;
    }

    int isEmpty() {
        if (top == 0) return 1;
        return 0;
    }

    void push(int data) {
        if (isFull()) {
            cout << "Stack is full" << endl;
            return;
        }
        elements[top] = data;
        top++;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        top--;                       // move top one step back
        return elements[top];        // return removed element
    }

    void print() {
        cout << "Stack elements: ";
        for (int i = 0; i < top; i++) {
            cout << elements[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.print();

    cout << "Popped: " << s.pop() << endl;
    s.print();

    cout << "Popped: " << s.pop() << endl;
    s.print();

    cout << "Popped: " << s.pop() << endl;
    s.print();

    cout << "Popped: " << s.pop() << endl; // empty pop
}
