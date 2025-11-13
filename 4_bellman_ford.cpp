#include <iostream>
#include <climits>
using namespace std;

int main() {
    // Input (Change these for your exam)
    int V = 5;  // number of vertices
    int E = 8;  // number of edges
    int src = 0; // source vertex
    
    // Edge list: {source, destination, weight}
    int edges[][3] = {
        {0, 1, -1},
        {0, 2, 4},
        {1, 2, 3},
        {1, 3, 2},
        {1, 4, 2},
        {3, 2, 5},
        {3, 1, 1},
        {4, 3, -3}
    };
    
    // Initialize distances
    int dist[V];
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;
    dist[src] = 0;
    
    // Relax edges V-1 times
    for (int i = 1; i <= V-1; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j][0];
            int v = edges[j][1];
            int w = edges[j][2];
            
            if (dist[u] != INT_MAX && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }
    
    // Check for negative cycle
    bool hasNegCycle = false;
    for (int j = 0; j < E; j++) {
        int u = edges[j][0];
        int v = edges[j][1];
        int w = edges[j][2];
        
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            hasNegCycle = true;
            break;
        }
    }
    
    // Print results
    if (hasNegCycle) {
        cout << "Negative cycle detected!\n";
    } else {
        cout << "Shortest distances from vertex " << src << ":\n";
        for (int i = 0; i < V; i++)
            cout << "Vertex " << i << ": " << dist[i] << endl;
    }
    
    cout << "\nTime Complexity: O(V*E)\n";
    
    return 0;
}