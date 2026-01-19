// //Write a program to insert and delete nodes in graph using adjacency list.
// #include <stdio.h>
// #include <stdlib.h>

// struct AdjListNode {
//     int dest;
//     struct AdjListNode* next;
// };

// struct Graph {
//     int V;
//     struct AdjListNode** array;
// };

// struct AdjListNode* newAdjListNode(int dest) {
//     struct AdjListNode* newNode = (struct AdjListNode*)malloc(sizeof(struct AdjListNode));
//     newNode->dest = dest;
//     newNode->next = NULL;
//     return newNode;
// }

// struct Graph* createGraph(int V) {
//     struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
//     graph->V = V;
//     graph->array = (struct AdjListNode**)malloc(V * sizeof(struct AdjListNode*));
//     for (int i = 0; i < V; ++i) {
//         graph->array[i] = NULL;
//     }
//     return graph;
// }

// void addEdge(struct Graph* graph, int src, int dest) {
//     if (src >= graph->V || dest >= graph->V) {
//         printf("Error: Source or destination vertex does not exist.\n");
//         return;
//     }
//     struct AdjListNode* newNodeDest = newAdjListNode(dest);
//     newNodeDest->next = graph->array[src];
//     graph->array[src] = newNodeDest;

//     struct AdjListNode* newNodeSrc = newAdjListNode(src);
//     newNodeSrc->next = graph->array[dest];
//     graph->array[dest] = newNodeSrc;
    
//     printf("Edge added between %d and %d.\n", src, dest);
// }

// void printGraph(struct Graph* graph) {
//     printf("\n--- Graph Adjacency List ---\n");
//     for (int v = 0; v < graph->V; ++v) {
//         struct AdjListNode* pCrawl = graph->array[v];
//         printf("Vertex %d: ", v);
//         if (pCrawl == NULL) {
//             printf("NULL");
//         }
//         while (pCrawl) {
//             printf("-> %d", pCrawl->dest);
//             pCrawl = pCrawl->next;
//         }
//         printf("\n");
//     }
//     printf("--------------------------\n\n");
// }

// void insertNode(struct Graph** graph_ref) {
//     struct Graph* graph = *graph_ref;
//     int oldV = graph->V;
//     int newV = oldV + 1;
    
//     graph->array = (struct AdjListNode**)realloc(graph->array, newV * sizeof(struct AdjListNode*));
//     if (graph->array == NULL) {
//         printf("Memory reallocation failed for insertNode.\n");
//         exit(EXIT_FAILURE);
//     }
    
//     graph->V = newV;
//     graph->array[oldV] = NULL;

//     printf("Node %d inserted successfully.\n", oldV);
// }

// void deleteNode(struct Graph* graph, int nodeToDelete) {
//     if (nodeToDelete >= graph->V) {
//         printf("Error: Node %d does not exist.\n", nodeToDelete);
//         return;
//     }

//     struct AdjListNode* current = graph->array[nodeToDelete];
//     struct AdjListNode* temp;
//     while (current != NULL) {
//         temp = current;
//         current = current->next;
//         free(temp);
//     }
//     graph->array[nodeToDelete] = NULL;

//     for (int i = 0; i < graph->V; ++i) {
//         if (graph->array[i] == NULL) continue;
        
//         struct AdjListNode* currentNode = graph->array[i];
//         struct AdjListNode* prev = NULL;

//         while (currentNode != NULL) {
//             if (currentNode->dest == nodeToDelete) {
//                 if (prev == NULL) {
//                     graph->array[i] = currentNode->next;
//                 } else {
//                     prev->next = currentNode->next;
//                 }
//                 temp = currentNode;
//                 currentNode = currentNode->next;
//                 free(temp);
//             } else {
//                 prev = currentNode;
//                 currentNode = currentNode->next;
//             }
//         }
//     }
//     printf("\nNode %d and its associated edges have been deleted.\n", nodeToDelete);
// }

// void freeGraph(struct Graph* graph) {
//     if (graph == NULL) return;
//     for (int i = 0; i < graph->V; ++i) {
//         struct AdjListNode* current = graph->array[i];
//         struct AdjListNode* temp;
//         while (current != NULL) {
//             temp = current;
//             current = current->next;
//             free(temp);
//         }
//     }
//     free(graph->array);
//     free(graph);
// }

// int main() {
//     int V = 4;
//     struct Graph* graph = createGraph(V);
    
//     printf("--- Building Initial Graph ---\n");
//     addEdge(graph, 0, 1);
//     addEdge(graph, 0, 2);
//     addEdge(graph, 1, 2);
//     addEdge(graph, 2, 3);
//     printGraph(graph);

//     printf("--- Inserting a New Node ---\n");
//     insertNode(&graph);
//     addEdge(graph, 4, 3);
//     addEdge(graph, 4, 0);
//     printGraph(graph);

//     int node_to_delete = 0;
//     printf("--- Deleting Node %d from Graph ---", node_to_delete);
//     deleteNode(graph, node_to_delete);
//     printGraph(graph);
    
//     freeGraph(graph);

//     return 0;
// }





    //code to implement the insertion and deletion of nodes in a graph using an adjacency Matrix

#include <stdio.h>
#include <stdlib.h>

struct Graph {
    int V;
    int** adj;
};

struct Graph* createGraph(int V) {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph->V = V;

    graph->adj = (int**)malloc(V * sizeof(int*));
    for (int i = 0; i < V; i++) {
        graph->adj[i] = (int*)malloc(V * sizeof(int));
        for (int j = 0; j < V; j++) {
            graph->adj[i][j] = 0;
        }
    }
    return graph;
}

void freeGraph(struct Graph* graph) {
    if (graph == NULL) return;
    for (int i = 0; i < graph->V; i++) {
        free(graph->adj[i]);
    }
    free(graph->adj);
    free(graph);
}

void addEdge(struct Graph* graph, int src, int dest) {
    if (src >= graph->V || dest >= graph->V) {
        printf("Error: Vertex does not exist.\n");
        return;
    }
    graph->adj[src][dest] = 1;
    graph->adj[dest][src] = 1;
    printf("Edge added between %d and %d.\n", src, dest);
}

void printGraph(struct Graph* graph) {
    printf("\n--- Adjacency Matrix ---\n");
    printf("   ");
    for (int i = 0; i < graph->V; i++) {
        printf("%d ", i);
    }
    printf("\n---");
    for (int i = 0; i < graph->V; i++) {
        printf("--");
    }
    printf("\n");

    for (int i = 0; i < graph->V; i++) {
        printf("%d | ", i);
        for (int j = 0; j < graph->V; j++) {
            printf("%d ", graph->adj[i][j]);
        }
        printf("\n");
    }
    printf("------------------------\n\n");
}

void insertNode(struct Graph** graph_ref) {
    struct Graph* oldGraph = *graph_ref;
    int oldV = oldGraph->V;
    int newV = oldV + 1;

    struct Graph* newGraph = createGraph(newV);

    for (int i = 0; i < oldV; i++) {
        for (int j = 0; j < oldV; j++) {
            newGraph->adj[i][j] = oldGraph->adj[i][j];
        }
    }

    freeGraph(oldGraph);
    *graph_ref = newGraph;
    printf("Node %d inserted successfully.\n", oldV);
}

void deleteNode(struct Graph** graph_ref, int nodeToDelete) {
    struct Graph* oldGraph = *graph_ref;
    int oldV = oldGraph->V;

    if (nodeToDelete >= oldV) {
        printf("Error: Node to delete does not exist.\n");
        return;
    }

    int newV = oldV - 1;
    struct Graph* newGraph = createGraph(newV);

    int new_i = 0;
    for (int old_i = 0; old_i < oldV; old_i++) {
        if (old_i == nodeToDelete) continue;

        int new_j = 0;
        for (int old_j = 0; old_j < oldV; old_j++) {
            if (old_j == nodeToDelete) continue;
            newGraph->adj[new_i][new_j] = oldGraph->adj[old_i][old_j];
            new_j++;
        }
        new_i++;
    }

    freeGraph(oldGraph);
    *graph_ref = newGraph;
    printf("\nNode %d was deleted. Vertex indices have been updated.\n", nodeToDelete);
}

int main() {
    struct Graph* graph = createGraph(4);

    printf("--- Building Initial Graph ---\n");
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 2);
    addEdge(graph, 2, 3);
    printGraph(graph);

    printf("--- Inserting a New Node ---\n");
    insertNode(&graph);
    addEdge(graph, 4, 3);
    addEdge(graph, 4, 0);
    printGraph(graph);

    int node_to_delete = 2;
    printf("--- Deleting Node %d from Graph ---", node_to_delete);
    deleteNode(&graph, node_to_delete);
    printGraph(graph);

    freeGraph(graph);

    return 0;
}
