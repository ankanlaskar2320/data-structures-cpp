#pragma once
#include <iostream>
#include <vector>
using namespace std;

class MinHeap {
private:
    vector<int> heap;

    int parent(int i) { return (i - 1) / 2; }
    int leftChild(int i) { return 2 * i + 1; }
    int rightChild(int i) { return 2 * i + 2; }

    void heapifyUp(int i) {
        while (i > 0 && heap[parent(i)] > heap[i]) {
            swap(heap[parent(i)], heap[i]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int smallest = i;
        int left = leftChild(i);
        int right = rightChild(i);
        if (left < (int)heap.size() && heap[left] < heap[smallest]) smallest = left;
        if (right < (int)heap.size() && heap[right] < heap[smallest]) smallest = right;
        if (smallest != i) {
            swap(heap[i], heap[smallest]);
            heapifyDown(smallest);
        }
    }

public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    int getMin() {
        if (isEmpty()) { cout << "Heap is empty!\n"; exit(1); }
        return heap[0];
    }

    int extractMin() {
        if (isEmpty()) { cout << "Heap is empty!\n"; exit(1); }
        int minVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!isEmpty()) heapifyDown(0);
        return minVal;
    }

    void buildHeap(vector<int>& arr) {
        heap = arr;
        for (int i = (heap.size() / 2) - 1; i >= 0; i--)
            heapifyDown(i);
    }

    bool isEmpty() { return heap.empty(); }
    int getSize() { return heap.size(); }

    void print() {
        cout << "MinHeap: ";
        for (int x : heap) cout << x << " ";
        cout << "\n";
    }
};

class MaxHeap {
private:
    vector<int> heap;

    int parent(int i) { return (i - 1) / 2; }
    int leftChild(int i) { return 2 * i + 1; }
    int rightChild(int i) { return 2 * i + 2; }

    void heapifyUp(int i) {
        while (i > 0 && heap[parent(i)] < heap[i]) {
            swap(heap[parent(i)], heap[i]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int largest = i;
        int left = leftChild(i);
        int right = rightChild(i);
        if (left < (int)heap.size() && heap[left] > heap[largest]) largest = left;
        if (right < (int)heap.size() && heap[right] > heap[largest]) largest = right;
        if (largest != i) {
            swap(heap[i], heap[largest]);
            heapifyDown(largest);
        }
    }

public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    int getMax() {
        if (isEmpty()) { cout << "Heap is empty!\n"; exit(1); }
        return heap[0];
    }

    int extractMax() {
        if (isEmpty()) { cout << "Heap is empty!\n"; exit(1); }
        int maxVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!isEmpty()) heapifyDown(0);
        return maxVal;
    }

    void buildHeap(vector<int>& arr) {
        heap = arr;
        for (int i = (heap.size() / 2) - 1; i >= 0; i--)
            heapifyDown(i);
    }

    bool isEmpty() { return heap.empty(); }
    int getSize() { return heap.size(); }

    void print() {
        cout << "MaxHeap: ";
        for (int x : heap) cout << x << " ";
        cout << "\n";
    }
};