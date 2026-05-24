#pragma once
#include <iostream>
#include <list>
#include <string>
using namespace std;

class HashMap {
private:
    static const int BUCKET_SIZE = 16;
    list<pair<string, int>> table[BUCKET_SIZE];

    int hashFunction(const string& key) {
        int hash = 0;
        for (char c : key) hash = (hash * 31 + c) % BUCKET_SIZE;
        return hash;
    }

public:
    void put(const string& key, int value) {
        int idx = hashFunction(key);
        for (auto& pair : table[idx]) {
            if (pair.first == key) { pair.second = value; return; }
        }
        table[idx].push_back({key, value});
    }

    int get(const string& key) {
        int idx = hashFunction(key);
        for (auto& pair : table[idx]) {
            if (pair.first == key) return pair.second;
        }
        cout << "Key not found: " << key << "\n";
        return -1;
    }

    void remove(const string& key) {
        int idx = hashFunction(key);
        table[idx].remove_if([&](const pair<string, int>& p) {
            return p.first == key;
        });
    }

    bool contains(const string& key) {
        int idx = hashFunction(key);
        for (auto& pair : table[idx]) {
            if (pair.first == key) return true;
        }
        return false;
    }

    void print() {
        cout << "HashMap contents:\n";
        for (int i = 0; i < BUCKET_SIZE; i++) {
            if (!table[i].empty()) {
                cout << "  Bucket " << i << ": ";
                for (auto& pair : table[i])
                    cout << "[" << pair.first << " -> " << pair.second << "] ";
                cout << "\n";
            }
        }
    }
};