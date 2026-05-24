# C++ Data Structures Library

A lightweight, from-scratch implementation of foundational data structures in C++. This repository was built to deeply understand low-level memory management, pointer manipulation, and the underlying mechanics of standard libraries.

## Repository Structure

```text
ds_library/
├── LinkedList/
│   ├── SinglyLinkedList.h
│   └── DoublyLinkedList.h
├── Stack/
│   └── Stack.h
├── Queue/
│   └── Queue.h
├── BST/
│   └── BST.h
├── Heap/
│   ├── MinHeap.h
│   └── MaxHeap.h
├── HashMap/
│   └── HashMap.h
├── Graph/
│   └── Graph.h
├── tests/
│   └── main.cpp
└── README.md
```

## Supported Operations & Complexities

### Linear Data Structures
* **Singly Linked List (`SinglyLinkedList.h`)**
  * `insertAtHead()`, `deleteAtHead()` — O(1)
  * `insertAtTail()`, `search()`, `reverse()` — O(n)

* **Doubly Linked List (`DoublyLinkedList.h`)**
  * `insertAtHead()`, `insertAtTail()`, `deleteAtHead()` — O(1)
  * `search()` — O(n)

* **Stack (`Stack.h`)** & **Queue (`Queue.h`)**
  * `push()` / `enqueue()` — O(1)
  * `pop()` / `dequeue()` — O(1)
  * `peek()` / `front()` — O(1)

### Non-Linear Data Structures
* **Binary Search Tree (`BST.h`)**
  * `insert()`, `delete()`, `search()` — O(log n) average / O(n) worst case
  * Includes Inorder, Preorder, and Postorder traversals.

* **Min/Max Heap (`MinHeap.h` / `MaxHeap.h`)**
  * `insert()`, `extractMin()` / `extractMax()` — O(log n)
  * `getMin()` / `getMax()` — O(1)
  * `heapify()` — O(n)

* **Hash Map (`HashMap.h`)**
  * `put()`, `get()`, `remove()` — O(1) average / O(n) worst case
  * Handled collisions using separate chaining.

* **Graph (`Graph.h`)**
  * `addEdge()` — O(1)
  * `BFS()`, `DFS()` — O(V + E)

## Getting Started

### Prerequisites
* A C++17 compatible compiler (e.g., `g++` 7.x or later)

### Compilation and Execution

A basic test suite is provided in the `tests/` directory to verify the behavior of each implementation.

```bash
# Clone the repository
git clone https://github.com/yourusername/ds-library-cpp.git
cd ds-library-cpp

# Compile the test file
g++ -std=c++17 tests/main.cpp -o test_runner

# Run the executable
./test_runner
```

## Quick Usage Example

```cpp
#include "Stack/Stack.h"
#include <iostream>

int main() {
    Stack<int> myStack;
    myStack.push(10);
    myStack.push(20);

    std::cout << "Top element: " << myStack.peek() << std::endl; // Outputs 20
    return 0;
}
```
