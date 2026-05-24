#pragma once
#include <iostream>
using namespace std;

template <typename T>
class SinglyLinkedList {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };

    Node* head;
    int size;

public:
    SinglyLinkedList() : head(nullptr), size(0) {}

    ~SinglyLinkedList() {
        Node* curr = head;
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    void insertAtHead(T val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        size++;
    }

    void insertAtTail(T val) {
        Node* newNode = new Node(val);
        if (!head) { head = newNode; size++; return; }
        Node* curr = head;
        while (curr->next) curr = curr->next;
        curr->next = newNode;
        size++;
    }

    void insertAt(int pos, T val) {
        if (pos < 0 || pos > size) { cout << "Invalid position\n"; return; }
        if (pos == 0) { insertAtHead(val); return; }
        Node* newNode = new Node(val);
        Node* curr = head;
        for (int i = 0; i < pos - 1; i++) curr = curr->next;
        newNode->next = curr->next;
        curr->next = newNode;
        size++;
    }

    void deleteAtHead() {
        if (!head) { cout << "List is empty\n"; return; }
        Node* temp = head;
        head = head->next;
        delete temp;
        size--;
    }

    void deleteAtTail() {
        if (!head) { cout << "List is empty\n"; return; }
        if (!head->next) { delete head; head = nullptr; size--; return; }
        Node* curr = head;
        while (curr->next->next) curr = curr->next;
        delete curr->next;
        curr->next = nullptr;
        size--;
    }

    void deleteByValue(T val) {
        if (!head) return;
        if (head->data == val) { deleteAtHead(); return; }
        Node* curr = head;
        while (curr->next && curr->next->data != val) curr = curr->next;
        if (!curr->next) { cout << "Value not found\n"; return; }
        Node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
        size--;
    }

    bool search(T val) {
        Node* curr = head;
        while (curr) {
            if (curr->data == val) return true;
            curr = curr->next;
        }
        return false;
    }

    void reverse() {
        Node* prev = nullptr;
        Node* curr = head;
        while (curr) {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    int getSize() { return size; }
    bool isEmpty() { return head == nullptr; }

    void print() {
        Node* curr = head;
        while (curr) {
            cout << curr->data;
            if (curr->next) cout << " -> ";
            curr = curr->next;
        }
        cout << " -> NULL\n";
    }
};