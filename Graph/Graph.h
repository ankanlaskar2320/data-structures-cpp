#pragma once
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
using namespace std;

class Graph {
private:
    int vertices;
    vector<vector<int>> adjList;
    bool isDirected;

    void dfsHelper(int v, unordered_set<int>& visited) {
        visited.insert(v);
        cout << v << " ";
        for (int neighbor : adjList[v]) {
            if (visited.find(neighbor) == visited.end())
                dfsHelper(neighbor, visited);
        }
    }

    bool hasPathHelper(int src, int dest, unordered_set<int>& visited) {
        if (src == dest) return true;
        visited.insert(src);
        for (int neighbor : adjList[src]) {
            if (visited.find(neighbor) == visited.end())
                if (hasPathHelper(neighbor, dest, visited)) return true;
        }
        return false;
    }

public:
    Graph(int v, bool directed = false) : vertices(v), isDirected(directed) {
        adjList.resize(v);
    }

    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        if (!isDirected) adjList[v].push_back(u);
    }

    void bfs(int start) {
        unordered_set<int> visited;
        queue<int> q;
        q.push(start);
        visited.insert(start);
        cout << "BFS from " << start << ": ";
        while (!q.empty()) {
            int node = q.front(); q.pop();
            cout << node << " ";
            for (int neighbor : adjList[node]) {
                if (visited.find(neighbor) == visited.end()) {
                    visited.insert(neighbor);
                    q.push(neighbor);
                }
            }
        }
        cout << "\n";
    }

    void dfs(int start) {
        unordered_set<int> visited;
        cout << "DFS from " << start << ": ";
        dfsHelper(start, visited);
        cout << "\n";
    }

    bool hasPath(int src, int dest) {
        unordered_set<int> visited;
        return hasPathHelper(src, dest, visited);
    }

    void printGraph() {
        cout << "Graph (Adjacency List):\n";
        for (int i = 0; i < vertices; i++) {
            cout << "  " << i << " -> ";
            for (int neighbor : adjList[i]) cout << neighbor << " ";
            cout << "\n";
        }
    }

    int getVertices() { return vertices; }
};