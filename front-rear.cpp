// linear queue

#include <iostream>
using namespace std;



class LinearQueue {
    int arr[SIZE];
    int front, rear;
    int SIZE = 5;

public:
    LinearQueue() {
        front = -1;
        rear = -1;
    }

    int isEmpty() {
        if (front == -1)
            return 1;   // empty
        else
            return 0;
    }

    int isFull() {
        if (rear == SIZE - 1)
            return 1;   // full
        else
            return 0;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue Overflow\n";
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear++;
        arr[rear] = x;
        cout << x << " inserted\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << arr[front] << " deleted\n";

        if (front == rear) {
            front = rear = -1; // reset queue
        } else {
            front++;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    LinearQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
}
