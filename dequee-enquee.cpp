#include <iostream>
using namespace std;

class CQueue
{
    int a[5];
    int front, rear;
    int size = 5;

public:
    CQueue()
    {
        front = -1;
        rear = -1;
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return (front == (rear + 1) % size);
    }

    void enqueue(int x)
    {
        if (isFull())
        {
            cout << "Queue is Full\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            rear = (rear + 1) % size;
        }

        a[rear] = x;
        cout << "Enqueued: " << x << endl;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty\n";
            return;
        }

        int removed = a[front];

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % size;
        }

        cout << "Dequeued: " << removed << endl;
    }

    void show()
    {
        if (isEmpty())
        {
            cout << "Queue Empty\n";
            return;
        }

        cout << "Queue elements: ";
        int i = front;
        while (true)
        {
            cout << a[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % size;
        }
        cout << endl;
        cout << "Front index: " << front << " | Rear index: " << rear << endl;
    }
};

int main()
{
    CQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.show(); // its show current queue

    // its remove element from queue
    q.dequeue();
    q.show();

    q.enqueue(40);
    q.enqueue(50);
    q.show();

    // rear goes to index 0
    q.enqueue(60);
    q.show();

    // try inserting into full queue
    q.enqueue(70); // should show "queue is full"

    // remove everything
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue(); // queue becomes empty

    q.show(); // should show "queue empty"

    return 0;
}
