#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Queue {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };

    Node* frontNode;
    Node* rearNode;
    int size;

public:
    Queue() : frontNode(nullptr), rearNode(nullptr), size(0) {}

    ~Queue() {
        while (!isEmpty()) dequeue();
    }

    void enqueue(T val) {
        Node* newNode = new Node(val);
        if (!rearNode) { frontNode = rearNode = newNode; size++; return; }
        rearNode->next = newNode;
        rearNode = newNode;
        size++;
    }

    void dequeue() {
        if (isEmpty()) { cout << "Queue is empty!\n"; return; }
        Node* temp = frontNode;
        frontNode = frontNode->next;
        if (!frontNode) rearNode = nullptr;
        delete temp;
        size--;
    }

    T front() {
        if (isEmpty()) { cout << "Queue is empty!\n"; exit(1); }
        return frontNode->data;
    }

    T rear() {
        if (isEmpty()) { cout << "Queue is empty!\n"; exit(1); }
        return rearNode->data;
    }

    bool isEmpty() { return frontNode == nullptr; }
    int getSize() { return size; }

    void print() {
        Node* curr = frontNode;
        cout << "Front -> ";
        while (curr) {
            cout << curr->data;
            if (curr->next) cout << " -> ";
            curr = curr->next;
        }
        cout << " -> Rear\n";
    }
};