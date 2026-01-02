//
// Created by krishna on 11/23/2025.
//
#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;
    Node(int x) {
        data =x;
        next = NULL;
    }

};

class Linkedlist {
    Node* head;
    Node* footer;
    public:

    Linkedlist() {
        head = NULL;
        footer = NULL;
    }

    void insertatbeginning(int x) {
        Node* t = new Node(x);
        if (head == NULL) {
            head = t;
            footer = t;

        }
    }

};


int main() {


    return 0;
}