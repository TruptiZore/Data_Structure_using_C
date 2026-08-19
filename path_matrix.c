#include <stdio.h>
#include <stdlib.h>

void createAdjacencyMatrix(int **matrix, int vertices) {
    int i, j;
    for (i = 0; i < vertices; i++) 
	{
        for (j = 0; j < vertices; j++) 
		{
            matrix[i][j] = 0;
        }
    }
}

void print_matrix(int **matrix, int vertices) 
{
    int i, j;
    for (i = 0; i < vertices; i++) 
	{
        for (j = 0; j < vertices; j++) 
		{
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Warshall's algorithm to find the path matrix
void warshall(int **matrix, int vertices) 
{
    int i, j, k;
    int *pathmatrix = (int *)malloc(vertices * sizeof(int *));
    for (i = 0; i < vertices; i++)
	{
        pathmatrix[i] = (int *)malloc(vertices * sizeof(int));
    }

    for (i = 0; i < vertices; i++) 
	{
        for (j = 0; j < vertices; j++) 
		{
            pathmatrix[i][j] = matrix[i][j]; 
        }
    }

    for (k = 0; k < vertices; k++) 
	{
        for (i = 0; i < vertices; i++) 
		{
            for (j = 0; j < vertices; j++) 
			{
                pathmatrix[i][j] = pathmatrix[i][j] || (pathmatrix[i][k] && pathmatrix[k][j]);
            }
        }
    }

    printf("Path matrix:\n");
    print_matrix(pathmatrix, vertices);

    // Free allocated memory
    for (i = 0; i < vertices; i++) {
        free(pathmatrix[i]);
    }
    free(pathmatrix);
}

int main() {
    int i;
    int vertices, edges, source, destination;

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    // Allocate memory for adjacency matrix
    int *adjacencyMatrix = (int *)malloc(vertices * sizeof(int *)); // For rows
    for (i = 0; i < vertices; i++) {
        adjacencyMatrix[i] = (int *)malloc(vertices * sizeof(int)); // For columns
    }

    createAdjacencyMatrix(adjacencyMatrix, vertices);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    for (i = 0; i < edges; i++) {
        printf("Enter edge %d (source - destination): ", i + 1);
        scanf("%d %d", &source, &destination);

        if (source >= 0 && source < vertices && destination >= 0 && destination < vertices) {
            adjacencyMatrix[source][destination] = 1; 
        } else {
            printf("Invalid edge! Source and destination must be between 0 and %d\n", vertices - 1);
            i--; // Repeat this iteration for valid input
        }
    }

    printf("Adjacency matrix:\n");
    print_matrix(adjacencyMatrix, vertices);

    warshall(adjacencyMatrix, vertices);

    // Free the allocated memory
    for (i = 0; i < vertices; i++) {
        free(adjacencyMatrix[i]);
    }
    free(adjacencyMatrix);

    return 0;
}
