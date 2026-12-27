#include <iostream>

using namespace std;

const int MAX_VERTICES = 100;

int adjacencyMatrix[MAX_VERTICES][MAX_VERTICES]; // Graph representation
bool visited[MAX_VERTICES];
int numVertices;

// Function to add an edge
void addEdge(int src, int dest) {
    adjacencyMatrix[src][dest] = 1;
    adjacencyMatrix[dest][src] = 1; // For undirected graph
}

// BFS algorithm without STL queue
void BFS(int startVertex) {
    int queue[MAX_VERTICES];
    int front = 0;
    int rear = 0;

    for (int i = 0; i < numVertices; i++)
        visited[i] = false;

    visited[startVertex] = true;
    queue[rear++] = startVertex;

    while (front < rear) {
        int currVertex = queue[front++];
        cout << "\nVisited " << currVertex << " ";

        for (int i = 0; i < numVertices; i++) {
            if (adjacencyMatrix[currVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
}

int main() {
    numVertices = 4;

    // Initialize adjacency matrix
    for (int i = 0; i < MAX_VERTICES; i++)
        for (int j = 0; j < MAX_VERTICES; j++)
            adjacencyMatrix[i][j] = 0;

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3, 3); // Self loop

    BFS(2);

    return 0;
}
