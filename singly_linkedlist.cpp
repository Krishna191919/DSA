#include <iostream>
using namespace std;

// Node for singly linked list
class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

class SinglyList {
public:
    Node* head;

    SinglyList() {
        head = NULL;
    }

    // Insert at beginning
    void insertAtBeginning(int x) {
        Node* temp = new Node(x);
        temp->next = head;
        head = temp;
    }

    // Insert at end
    void insertAtEnd(int x) {
        Node* temp = new Node(x);
        if (head == NULL) {
            head = temp;
            return;
        }
        Node* t = head;
        while (t->next != NULL) {
            t = t->next;
        }
        t->next = temp;
    }

    // Insert at nth position
    void insertAtPosition(int pos, int x) {
        if (pos == 1) {
            insertAtBeginning(x);
            return;
        }

        Node* temp = new Node(x);
        Node* t = head;

        for (int i = 1; i < pos - 1 && t != NULL; i++) {
            t = t->next;
        }

        if (t == NULL) return;

        temp->next = t->next;
        t->next = temp;
    }

    // Delete at beginning
    void deleteAtBeginning() {
        if (head == NULL) return;

        Node* temp = head;
        head = head->next;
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

        Node* t = head;
        while (t->next->next != NULL) {
            t = t->next;
        }

        delete t->next;
        t->next = NULL;
    }

    // Delete at nth position
    void deleteAtPosition(int pos) {
        if (pos == 1) {
            deleteAtBeginning();
            return;
        }

        Node* t = head;
        for (int i = 1; i < pos - 1 && t != NULL; i++) {
            t = t->next;
        }

        if (t == NULL || t->next == NULL) return;

        Node* temp = t->next;
        t->next = temp->next;
        delete temp;
    }

    // Display
    void display() {
        Node* t = head;
        while (t != NULL) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << endl;
    }
};

// MAIN FUNCTION FOR SINGLY LIST
int main() {
    cout << "Singly Linked List Operations\n";

    SinglyList s;

    s.insertAtBeginning(20);
    s.insertAtBeginning(10);
    s.insertAtEnd(30);
    s.insertAtEnd(40);
    s.insertAtPosition(3, 25);

    cout << "List after insertions: ";
    s.display();

    s.deleteAtBeginning();
    cout << "After deleting beginning: ";
    s.display();

    s.deleteAtEnd();
    cout << "After deleting end: ";
    s.display();

    s.deleteAtPosition(2);
    cout << "After deleting 2nd position: ";
    s.display();

    return 0;
}

