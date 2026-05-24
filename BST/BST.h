#pragma once
#include <iostream>
using namespace std;

template <typename T>
class BST {
private:
    struct Node {
        T data;
        Node* left;
        Node* right;
        Node(T val) : data(val), left(nullptr), right(nullptr) {}
    };

    Node* root;

    Node* insertHelper(Node* node, T val) {
        if (!node) return new Node(val);
        if (val < node->data) node->left = insertHelper(node->left, val);
        else if (val > node->data) node->right = insertHelper(node->right, val);
        return node;
    }

    Node* findMin(Node* node) {
        while (node->left) node = node->left;
        return node;
    }

    Node* deleteHelper(Node* node, T val) {
        if (!node) return nullptr;
        if (val < node->data) node->left = deleteHelper(node->left, val);
        else if (val > node->data) node->right = deleteHelper(node->right, val);
        else {
            if (!node->left) { Node* temp = node->right; delete node; return temp; }
            if (!node->right) { Node* temp = node->left; delete node; return temp; }
            Node* successor = findMin(node->right);
            node->data = successor->data;
            node->right = deleteHelper(node->right, successor->data);
        }
        return node;
    }

    bool searchHelper(Node* node, T val) {
        if (!node) return false;
        if (val == node->data) return true;
        if (val < node->data) return searchHelper(node->left, val);
        return searchHelper(node->right, val);
    }

    void inorder(Node* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node* node) {
        if (!node) return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) {
        if (!node) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    int heightHelper(Node* node) {
        if (!node) return 0;
        return 1 + max(heightHelper(node->left), heightHelper(node->right));
    }

    void destroyTree(Node* node) {
        if (!node) return;
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }

public:
    BST() : root(nullptr) {}
    ~BST() { destroyTree(root); }

    void insert(T val) { root = insertHelper(root, val); }
    void remove(T val) { root = deleteHelper(root, val); }
    bool search(T val) { return searchHelper(root, val); }
    int height() { return heightHelper(root); }
    bool isEmpty() { return root == nullptr; }

    void printInorder()   { cout << "Inorder:   "; inorder(root);   cout << "\n"; }
    void printPreorder()  { cout << "Preorder:  "; preorder(root);  cout << "\n"; }
    void printPostorder() { cout << "Postorder: "; postorder(root); cout << "\n"; }
};