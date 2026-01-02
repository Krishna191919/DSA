//
// Created by krishna on 12/8/2025.
//
#include <iostream>
using namespace std;

// Node for doubly linked list
class DNode {
public:
    int data;
    DNode* prev;
    DNode* next;

    DNode(int x) {
        data = x;
        prev = NULL;
        next = NULL;
    }
};

class DoublyList {
public:
    DNode* head;

    DoublyList() {
        head = NULL;
    }

    // Insert at beginning
    void insertAtBeginning(int x) {
        DNode* temp = new DNode(x);
        temp->next = head;

        if (head != NULL)
            head->prev = temp;

        head = temp;
    }

    // Insert at end
    void insertAtEnd(int x) {
        DNode* temp = new DNode(x);

        if (head == NULL) {
            head = temp;
            return;
        }

        DNode* t = head;
        while (t->next != NULL) {
            t = t->next;
        }

        t->next = temp;
        temp->prev = t;
    }

    // Insert at nth position
    void insertAtPosition(int pos, int x) {
        if (pos == 1) {
            insertAtBeginning(x);
            return;
        }

        DNode* temp = new DNode(x);
        DNode* t = head;

        for (int i = 1; i < pos - 1 && t != NULL; i++) {
            t = t->next;
        }

        if (t == NULL) return;

        temp->next = t->next;
        if (t->next != NULL)
            t->next->prev = temp;

        t->next = temp;
        temp->prev = t;
    }

    // Delete at beginning
    void deleteAtBeginning() {
        if (head == NULL) return;

        DNode* temp = head;
        head = head->next;

        if (head != NULL)
            head->prev = NULL;

        delete temp;
    }

    // Delete at end
    void deleteAtEnd() {
        if (head == NULL) return;
        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }

        DNode* t = head;
        while (t->next != NULL) {
            t = t->next;
        }

        t->prev->next = NULL;
        delete t;
    }

    // Delete at nth position
    void deleteAtPosition(int pos) {
        if (pos == 1) {
            deleteAtBeginning();
            return;
        }

        DNode* t = head;

        for (int i = 1; i < pos && t != NULL; i++) {
            t = t->next;
        }

        if (t == NULL) return;

        if (t->next != NULL)
            t->next->prev = t->prev;

        if (t->prev != NULL)
            t->prev->next = t->next;

        delete t;
    }

    // Display
    void display() {
        DNode* t = head;
        while (t != NULL) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << endl;
    }
};


int main() {
    cout << "\nDoubly Linked List Operations\n";

    DoublyList d;

    d.insertAtBeginning(20);
    d.insertAtBeginning(10);
    d.insertAtEnd(30);
    d.insertAtEnd(40);
    d.insertAtPosition(3, 25);

    cout << "List after insertions: ";
    d.display();

    d.deleteAtBeginning();
    cout << "After deleting beginning: ";
    d.display();

    d.deleteAtEnd();
    cout << "After deleting end: ";
    d.display();

    d.deleteAtPosition(2);
    cout << "After deleting 2nd position: ";
    d.display();

    return 0;
}


