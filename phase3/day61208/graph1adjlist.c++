
#include <bits/stdc++.h>
using namespace std;

class Graph {
private:
    int v;
    list<int>* adjlist;

public:
    // Constructor
    Graph(int vertices) {
        v = vertices;
        adjlist = new list<int>[v];
    }

    // Destructor
    ~Graph() {
        delete[] adjlist;
    }

    // Add edges
    void addEdge(const vector<pair<int,int>>& edges, bool isDirected = false) {
        for (const auto& edge : edges) {
            int u = edge.first;
            int w = edge.second;

            adjlist[u].push_front(w);

            if (!isDirected) {
                adjlist[w].push_front(u);
            }
        }
    }

    // Print graph
    void printGraph() {
        for (int i = 0; i < v; ++i) {
            cout << "Vertex " << i << ": ";

            for (int neighbor : adjlist[i]) {
                cout << " -> " << neighbor;
            }

            cout << endl;
        }
    }
};

int main() {
    int v = 5;

    vector<pair<int,int>> edges = {
        {0,1},
        {0,4},
        {1,2},
        {1,3}
    };

    Graph g(v);

    g.addEdge(edges);

    cout << "Adjacency List:\n";
    g.printGraph();

    return 0;
}
