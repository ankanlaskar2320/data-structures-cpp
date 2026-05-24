#include <iostream>
#include "../LinkedList/SinglyLinkedList.h"
#include "../LinkedList/DoublyLinkedList.h"
#include "../Stack/Stack.h"
#include "../Queue/Queue.h"
#include "../BST/BST.h"
#include "../Heap/Heap.h"
#include "../HashMap/HashMap.h"
#include "../Graph/Graph.h"
using namespace std;

void printDivider(string title) {
    cout << "\n========================================\n";
    cout << " " << title << "\n";
    cout << "========================================\n";
}

int main() {
    printDivider("SINGLY LINKED LIST");
    SinglyLinkedList<int> sll;
    sll.insertAtHead(10);
    sll.insertAtHead(20);
    sll.insertAtTail(30);
    sll.insertAtTail(40);
    cout << "After insertions: "; sll.print();
    sll.reverse();
    cout << "After reverse:    "; sll.print();
    sll.deleteByValue(30);
    cout << "After deleting 30: "; sll.print();
    cout << "Search 20: " << (sll.search(20) ? "Found" : "Not Found") << "\n";
    cout << "Search 99: " << (sll.search(99) ? "Found" : "Not Found") << "\n";

    printDivider("DOUBLY LINKED LIST");
    DoublyLinkedList<int> dll;
    dll.insertAtHead(1);
    dll.insertAtHead(2);
    dll.insertAtTail(3);
    dll.insertAtTail(4);
    cout << "Forward:  "; dll.printForward();
    cout << "Backward: "; dll.printBackward();
    dll.deleteAtHead();
    dll.deleteAtTail();
    cout << "After deleting head and tail: "; dll.printForward();

    printDivider("STACK (LIFO)");
    Stack<int> stk;
    stk.push(10);
    stk.push(20);
    stk.push(30);
    stk.print();
    cout << "Top: " << stk.peek() << "\n";
    stk.pop();
    cout << "After pop: "; stk.print();

    printDivider("QUEUE (FIFO)");
    Queue<int> q;
    q.enqueue(100);
    q.enqueue(200);
    q.enqueue(300);
    q.print();
    cout << "Front: " << q.front() << "\n";
    q.dequeue();
    cout << "After dequeue: "; q.print();

    printDivider("BINARY SEARCH TREE");
    BST<int> bst;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) bst.insert(x);
    bst.printInorder();
    bst.printPreorder();
    bst.printPostorder();
    cout << "Height: " << bst.height() << "\n";
    cout << "Search 40: " << (bst.search(40) ? "Found" : "Not Found") << "\n";
    cout << "Search 99: " << (bst.search(99) ? "Found" : "Not Found") << "\n";
    bst.remove(30);
    cout << "After removing 30 - "; bst.printInorder();

    printDivider("MIN HEAP");
    MinHeap minH;
    for (int x : {5, 3, 8, 1, 9, 2}) minH.insert(x);
    minH.print();
    cout << "Min: " << minH.getMin() << "\n";
    cout << "Extract min: " << minH.extractMin() << "\n";
    minH.print();

    printDivider("MAX HEAP");
    MaxHeap maxH;
    for (int x : {5, 3, 8, 1, 9, 2}) maxH.insert(x);
    maxH.print();
    cout << "Max: " << maxH.getMax() << "\n";
    cout << "Extract max: " << maxH.extractMax() << "\n";
    maxH.print();

    printDivider("HASH MAP");
    HashMap hm;
    hm.put("apple", 5);
    hm.put("banana", 3);
    hm.put("cherry", 8);
    hm.put("apple", 10);
    hm.print();
    cout << "Get apple: "  << hm.get("apple")  << "\n";
    cout << "Get banana: " << hm.get("banana") << "\n";
    cout << "Contains cherry: " << (hm.contains("cherry") ? "Yes" : "No") << "\n";
    hm.remove("banana");
    cout << "After removing banana:\n"; hm.print();

    printDivider("GRAPH - BFS & DFS");
    Graph g(6, false);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 5);
    g.printGraph();
    g.bfs(0);
    g.dfs(0);
    cout << "Path 0 to 5: " << (g.hasPath(0, 5) ? "Exists" : "No path") << "\n";
    cout << "Path 4 to 3: " << (g.hasPath(4, 3) ? "Exists" : "No path") << "\n";

    cout << "\n========================================\n";
    cout << " All Data Structures working correctly!\n";
    cout << "========================================\n";

    return 0;
}