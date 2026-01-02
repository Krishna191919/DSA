#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

class LinkedList {
    Node *head;
    Node *tail;

public:
    LinkedList() {
        head = NULL;
        tail = NULL;



    void insertAtBeginning(int x) {
        Node* temp = new Node(x);
        if (head == NULL) {
            head = temp;
            tail = temp;
            return;
        }
        temp->next = head;
        head = temp;
    }


    void insertAtEnd(int x) {
        Node* temp = new Node(x);
        if (head == NULL) {
            head = temp;
            tail = temp;
            return;
        }
        tail->next = temp;
        tail = temp;
    }


    void deleteAtBeginning() {
        if (head == NULL) return; // empty list

        Node* temp = head;
        head = head->next;
        delete temp;

        if (head == NULL) {
            tail = NULL; // list became empty
        }


    void deleteAtEnd() {
        if (head == NULL) return;        // empty list
        if (head == tail) {              // only one node
            delete head;
            head = NULL;
            tail = NULL;
            return;
        }

        Node* cur = head;
        while (cur->next != tail) {      // find second last
            cur = cur->next;
        }

        delete tail;
        tail = cur;
        tail->next = NULL;
    }


    // DISPLAY LIST

    void display() {
        Node* t = head;
        while (t != NULL) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList a;

    a.insertAtBeginning(30);
    a.insertAtBeginning(20);
    a.insertAtBeginning(10);

    a.insertAtEnd(40);
    a.insertAtEnd(50);

    a.display(); // 10 20 30 40 50

    a.deleteAtBeginning();
    a.display(); // 20 30 40 50

    a.deleteAtEnd();
    a.display(); // 20 30 40

    return 0;
}
