#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>

// Function to find the vertex with minimum weight value from the set of vertices not yet included in MST
int findMinVertex(int* weight, bool* visited, int V) {
    int minVertex = -1;
    for (int i = 0; i < V; i++) {
        if (!visited[i] && (minVertex == -1 || weight[i] < weight[minVertex])) {
            minVertex = i;
        }
    }
    return minVertex;
}

// Function to print the MST cost adjacency matrix and the total weight
void printMST(int** mst, int totalCost, int V) {
    printf("Cost Adjacency Matrix of the MST:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            printf("%d ", mst[i][j]);
        }
        printf("\n");
    }
    printf("Total Weight of the Spanning Tree: %d\n", totalCost);
}

// Prim's Algorithm to find the Minimum Spanning Tree
void primsMST(int** graph, int V, int start) {
    int** mst = (int**)malloc(V * sizeof(int*));
    for (int i = 0; i < V; i++) {
        mst[i] = (int*)calloc(V, sizeof(int));  // Initialize MST matrix with 0s
    }
    
    int* parent = (int*)malloc(V * sizeof(int));   // To store the parent of each vertex in the MST
    bool* visited = (bool*)malloc(V * sizeof(bool));  // To keep track of visited vertices
    int* weight = (int*)malloc(V * sizeof(int));   // To store the minimum weight of each vertex
    int totalCost = 0;  // Total cost of the MST
    
    // Initialize all vertices as unvisited and weights as infinite
    for (int i = 0; i < V; i++) {
        visited[i] = false;
        weight[i] = INT_MAX;
    }
    
    // Start from the given starting vertex
    parent[start] = -1;
    weight[start] = 0;
    
    // Construct the MST with V-1 edges
    for (int i = 0; i < V - 1; i++) {
        int minVertex = findMinVertex(weight, visited, V);
        visited[minVertex] = true;
        
        // Update weights and parent index of the adjacent vertices
        for (int j = 0; j < V; j++) {
            if (graph[minVertex][j] && !visited[j] && graph[minVertex][j] < weight[j]) {
                weight[j] = graph[minVertex][j];
                parent[j] = minVertex;
            }
        }
    }
    
    // Construct the MST from the parent array and calculate the total cost
    for (int i = 0; i < V; i++) {
        if (parent[i] != -1) {
            mst[parent[i]][i] = graph[parent[i]][i];
            mst[i][parent[i]] = graph[i][parent[i]];
            totalCost += graph[parent[i]][i];
        }
    }
    
   
    printMST(mst, totalCost, V);
    
  
    for (int i = 0; i < V; i++) {
        free(mst[i]);
    }
    free(mst);
    free(parent);
    free(visited);
    free(weight);
}

int main() {
    int V, start;
    FILE* infile = fopen("inUnAdjMat.dat", "r");
    
    if (!infile) {
        printf("Error: Could not open the input file.\n");
        return 1;
    }
    
   
    printf("Enter the Number of Vertices: ");
    scanf("%d", &V);
    
   
    int** graph = (int**)malloc(V * sizeof(int*));
    for (int i = 0; i < V; i++) {
        graph[i] = (int*)malloc(V * sizeof(int));
    }
    
   
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            fscanf(infile, "%d", &graph[i][j]);
        }
    }
    
    fclose(infile);  
    
    
    printf("Enter the Starting Vertex: ");
    scanf("%d", &start);
    start--;  
}