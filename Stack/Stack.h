#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Stack {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };

    Node* top;
    int size;

public:
    Stack() : top(nullptr), size(0) {}

    ~Stack() {
        while (!isEmpty()) pop();
    }

    void push(T val) {
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
        size++;
    }

    void pop() {
        if (isEmpty()) { cout << "Stack underflow!\n"; return; }
        Node* temp = top;
        top = top->next;
        delete temp;
        size--;
    }

    T peek() {
        if (isEmpty()) { cout << "Stack is empty!\n"; exit(1); }
        return top->data;
    }

    bool isEmpty() { return top == nullptr; }
    int getSize() { return size; }

    void print() {
        Node* curr = top;
        cout << "Top -> ";
        while (curr) {
            cout << curr->data;
            if (curr->next) cout << " -> ";
            curr = curr->next;
        }
        cout << " -> Bottom\n";
    }
};