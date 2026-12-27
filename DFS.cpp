#include <iostream>

using namespace std;

const int MAX_VERTICES = 100;
const int MAX_EDGES = 100;

int adjacencyList[MAX_VERTICES][MAX_EDGES]; // Adjacency list using 2D array
int adjacencySize[MAX_VERTICES];            // Stores number of adjacent vertices for each vertex
bool visited[MAX_VERTICES];
int numVertices;

// Function to add an edge to the graph
void addEdge(int src, int dest) {
    adjacencyList[src][adjacencySize[src]++] = dest;
}

// DFS algorithm
void DFS(int vertex) {
    visited[vertex] = true;
    cout << "\nVisited: "<<vertex << " ";

    for (int i = 0; i < adjacencySize[vertex]; i++) {
        int adjVertex = adjacencyList[vertex][i];
        if (!visited[adjVertex]) {
            DFS(adjVertex);
        }
    }
}

int main() {
    numVertices = 4;

    // Initialize visited and adjacencySize arrays
    for (int i = 0; i < numVertices; i++) {
        visited[i] = false;
        adjacencySize[i] = 0;
    }

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);

    DFS(2);

    return 0;
}
