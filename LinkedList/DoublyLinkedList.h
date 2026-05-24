#pragma once
#include <iostream>
using namespace std;

template <typename T>
class DoublyLinkedList {
private:
    struct Node {
        T data;
        Node* next;
        Node* prev;
        Node(T val) : data(val), next(nullptr), prev(nullptr) {}
    };

    Node* head;
    Node* tail;
    int size;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr), size(0) {}

    ~DoublyLinkedList() {
        Node* curr = head;
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    void insertAtHead(T val) {
        Node* newNode = new Node(val);
        if (!head) { head = tail = newNode; size++; return; }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        size++;
    }

    void insertAtTail(T val) {
        Node* newNode = new Node(val);
        if (!tail) { head = tail = newNode; size++; return; }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
        size++;
    }

    void deleteAtHead() {
        if (!head) { cout << "List is empty\n"; return; }
        if (head == tail) { delete head; head = tail = nullptr; size--; return; }
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        delete temp;
        size--;
    }

    void deleteAtTail() {
        if (!tail) { cout << "List is empty\n"; return; }
        if (head == tail) { delete tail; head = tail = nullptr; size--; return; }
        Node* temp = tail;
        tail = tail->prev;
        tail->next = nullptr;
        delete temp;
        size--;
    }

    void deleteByValue(T val) {
        Node* curr = head;
        while (curr) {
            if (curr->data == val) {
                if (curr == head) { deleteAtHead(); return; }
                if (curr == tail) { deleteAtTail(); return; }
                curr->prev->next = curr->next;
                curr->next->prev = curr->prev;
                delete curr;
                size--;
                return;
            }
            curr = curr->next;
        }
        cout << "Value not found\n";
    }

    bool search(T val) {
        Node* curr = head;
        while (curr) {
            if (curr->data == val) return true;
            curr = curr->next;
        }
        return false;
    }

    void printForward() {
        Node* curr = head;
        while (curr) {
            cout << curr->data;
            if (curr->next) cout << " <-> ";
            curr = curr->next;
        }
        cout << " -> NULL\n";
    }

    void printBackward() {
        Node* curr = tail;
        while (curr) {
            cout << curr->data;
            if (curr->prev) cout << " <-> ";
            curr = curr->prev;
        }
        cout << " -> NULL\n";
    }

    int getSize() { return size; }
    bool isEmpty() { return head == nullptr; }
};