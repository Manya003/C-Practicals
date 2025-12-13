//1. Array Insertion and Deletion
/*#include <stdio.h>

int main() {
    int a[100], n, i, choice, pos, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("\n1. Insert an element");
    printf("\n2. Delete an element");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter position to insert (1 to %d): ", n + 1);
            scanf("%d", &pos);

            printf("Enter element to insert: ");
            scanf("%d", &element);

            for (i = n; i >= pos; i--) {
                a[i] = a[i - 1];
            }

            a[pos - 1] = element;
            n++;

            printf("Array after insertion:\n");
            for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
            break;

        case 2:
            printf("Enter position to delete (1 to %d): ", n);
            scanf("%d", &pos);

            for (i = pos - 1; i < n - 1; i++) {
                a[i] = a[i + 1];
            }

            n--;

            printf("Array after deletion:\n");
            for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}*/

//2. Quick Sort
/*#include <stdio.h>
// Function to swap two integers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to partition the array
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // last element as pivot
    int i = low - 1;

// Traverse and place smaller elements before pivot
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
        i++;
        swap(&arr[i], &arr[j]);
    }
}

// Place pivot at correct position
     swap(&arr[i + 1], &arr[high]);
     return i + 1;
}

// Recursive QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
    int pivotIndex = partition(arr, low, high);

       quickSort(arr, low, pivotIndex - 1);    // left side
       quickSort(arr, pivotIndex + 1, high);   // right side
    }
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

     quickSort(arr, 0, n - 1);

// Print sorted array
    for (int i = 0; i < n; i++)
    printf("%d ", arr[i]);

    return 0;
}*/

//3. Merge Sort-
/*#include <stdio.h>
#include <stdlib.h>

// Function to merge two halves of the array
void merge(int arr[], int low, int mid, int high) {
    int left = low;
    int right = mid + 1;

// Temporary array
    int size = high - low + 1;
    int *temp = (int*)malloc(size * sizeof(int));
    int k = 0;

// Merge the two sorted halves
    while (left <= mid && right <= high) {
       if (arr[left] <= arr[right])
       temp[k++] = arr[left++];
       else
       temp[k++] = arr[right++];
    }

// Copy remaining elements from left half
     while (left <= mid)
      temp[k++] = arr[left++];

// Copy remaining elements from right half
    while (right <= high)
       temp[k++] = arr[right++];

// Copy sorted elements back to original array
    for (int i = low, j = 0; i <= high; i++, j++)
       arr[i] = temp[j];

    free(temp);
}

// Recursive merge sort function
void mergeSort(int arr[], int low, int high) {
    if (low >= high)
    return;

    int mid = (low + high) / 2;

// Recursively sort left half
    mergeSort(arr, low, mid);

// Recursively sort right half
    mergeSort(arr, mid + 1, high);

// Merge sorted halves
    merge(arr, low, mid, high);
}

int main() {
    int arr[] = {5, 2, 8, 4, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}*/

//4. Selection Sort-
/*#include <stdio.h>

// Function to perform selection sort
void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
       int mini = i; // Assume current index holds the minimum value

// Find index of the smallest element in the remaining array
       for (int j = i + 1; j < n; j++) {
          if (arr[j] < arr[mini]) {
             mini = j; // Update mini if smaller element is found
            }
        }

// Swap the found minimum element with the first element of unsorted part
       int temp = arr[mini];
       arr[mini] = arr[i];
       arr[i] = temp;
    }

// Print sorted array
   printf("After selection sort:\n");
   for (int i = 0; i < n; i++) {
       printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
// Initialize array
    int arr[] = {13, 46, 24, 52, 20, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

// Print before sorting
     printf("Before selection sort:\n");
     for (int i = 0; i < n; i++) {
       printf("%d ", arr[i]);
    }
    printf("\n");

// Call selection sort
    selection_sort(arr, n);

return 0;
}*/

//5. Kruskal's Algorithm
/*#include <stdio.h>
#include <stdlib.h>

// Structure to represent an edge
struct Edge {
    int src, dest, weight;
};

// Structure to represent a graph
struct Graph {
    int V, E;
    struct Edge* edge;
};

// Find set of an element (Disjoint Set - Find)
int find(int parent[], int i) {
    if (parent[i] != i)
        parent[i] = find(parent, parent[i]); // Path compression
    return parent[i];
}

// Union of two sets
void Union(int parent[], int rank[], int x, int y) {
    int xroot = find(parent, x);
    int yroot = find(parent, y);

    // Union by rank
    if (rank[xroot] < rank[yroot])
        parent[xroot] = yroot;
    else if (rank[xroot] > rank[yroot])
        parent[yroot] = xroot;
    else {
        parent[yroot] = xroot;
        rank[xroot]++;
    }
}

// Compare function for qsort (sort edges by weight)
int compare(const void* a, const void* b) {
    struct Edge* e1 = (struct Edge*)a;
    struct Edge* e2 = (struct Edge*)b;
    return e1->weight - e2->weight;
}

// Kruskal's Algorithm
void KruskalMST(struct Graph* graph) {
    int V = graph->V;
    struct Edge result[V]; // Stores MST
    int e = 0; // Result edges count
    int i = 0;

    // Step 1: Sort edges by weight
    qsort(graph->edge, graph->E, sizeof(graph->edge[0]), compare);

    int parent[V], rank[V];

    // Initialize disjoint sets
    for (int v = 0; v < V; v++) {
        parent[v] = v;
        rank[v] = 0;
    }

    // Step 2: Pick smallest edges
    while (e < V - 1 && i < graph->E) {
        struct Edge next_edge = graph->edge[i++];

        int x = find(parent, next_edge.src);
        int y = find(parent, next_edge.dest);

        // If including this edge doesn't form a cycle
        if (x != y) {
            result[e++] = next_edge;
            Union(parent, rank, x, y);
        }
    }

    // Print MST
    printf("Edges in the Minimum Spanning Tree:\n");
    int minCost = 0;
    for (i = 0; i < e; i++) {
        printf("%d -- %d == %d\n",
               result[i].src, result[i].dest, result[i].weight);
        minCost += result[i].weight;
    }
    printf("Total cost of MST = %d\n", minCost);
}

int main() {
    int V = 4;  // Number of vertices
    int E = 5;  // Number of edges

    struct Graph graph;
    graph.V = V;
    graph.E = E;

    graph.edge = (struct Edge*)malloc(E * sizeof(struct Edge));

    // Graph edges
    graph.edge[0] = (struct Edge){0, 1, 10};
    graph.edge[1] = (struct Edge){0, 2, 6};
    graph.edge[2] = (struct Edge){0, 3, 5};
    graph.edge[3] = (struct Edge){1, 3, 15};
    graph.edge[4] = (struct Edge){2, 3, 4};

    KruskalMST(&graph);

    return 0;
}*/

//6. Prim's Algorithm
/*#include <stdio.h>
#include <limits.h>

#define V 5   // Number of vertices

// Function to find the vertex with minimum key value
int minKey(int key[], int mstSet[]) {
    int min = INT_MAX, min_index;

    for (int v = 0; v < V; v++) {
        if (mstSet[v] == 0 && key[v] < min) {
            min = key[v];
            min_index = v;
        }
    }
    return min_index;
}

// Function to print the constructed MST
void printMST(int parent[], int graph[V][V]) {
    int minCost = 0;
    printf("Edge   Weight\n");
    for (int i = 1; i < V; i++) {
        printf("%d - %d    %d\n", parent[i], i, graph[i][parent[i]]);
        minCost += graph[i][parent[i]];
    }
    printf("Total cost of MST = %d\n", minCost);
}

// Prim's Algorithm
void primMST(int graph[V][V]) {
    int parent[V];  // Stores MST
    int key[V];     // Minimum weight edge
    int mstSet[V];  // Vertices included in MST

    // Initialize all keys as INFINITE
    for (int i = 0; i < V; i++) {
        key[i] = INT_MAX;
        mstSet[i] = 0;
    }

    key[0] = 0;      // Start from vertex 0
    parent[0] = -1; // First node has no parent

    // MST will have V vertices
    for (int count = 0; count < V - 1; count++) {
        int u = minKey(key, mstSet);
        mstSet[u] = 1;

        // Update key values of adjacent vertices
        for (int v = 0; v < V; v++) {
            if (graph[u][v] && mstSet[v] == 0 && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    printMST(parent, graph);
}

int main() {
    int graph[V][V] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primMST(graph);
    return 0;
}*/

//7. Breadth First Search- (Using Adjacency Matrix + Queue)
/*#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;

// Function to insert into queue
void enqueue(int v) {
    if (rear == MAX - 1)
        return;
    if (front == -1)
        front = 0;
    queue[++rear] = v;
}

// Function to delete from queue
int dequeue() {
    int v = queue[front];
    if (front == rear)
        front = rear = -1;
    else
        front++;
    return v;
}

// BFS function
void BFS(int start, int n) {
    enqueue(start);
    visited[start] = 1;

    while (front != -1) {
        int v = dequeue();
        printf("%d ", v);

        // Visit all adjacent vertices
        for (int i = 0; i < n; i++) {
            if (graph[v][i] == 1 && visited[i] == 0) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int n, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start, n);

    return 0;
}*/

//8. Depth First Search
/*#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int n;

// DFS function
void DFS(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {
    int start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("DFS Traversal starting from vertex %d:\n", start);
    DFS(start);

    return 0;
}*/

//9. Dijkstra’s Algorithm – C Program (Adjacency Matrix)
/*#include <stdio.h>
#include <limits.h>

#define V 5  // Number of vertices

// Function to find the vertex with minimum distance value
int minDistance(int dist[], int visited[]) {
    int min = INT_MAX, min_index;

    for (int v = 0; v < V; v++)
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }

    return min_index;
}

// Function to print distances
void printSolution(int dist[]) {
    printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < V; i++)
        printf("%d \t %d\n", i, dist[i]);
}

// Dijkstra's Algorithm
void dijkstra(int graph[V][V], int src) {
    int dist[V];    // Shortest distance from src
    int visited[V]; // Visited vertices

    // Initialize distances and visited
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = 0;
    }

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);
        visited[u] = 1;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }

    printSolution(dist);
}

int main() {
    int graph[V][V] = {
        {0, 10, 0, 5, 0},
        {0, 0, 1, 2, 0},
        {0, 0, 0, 0, 4},
        {0, 3, 9, 0, 2},
        {7, 0, 6, 0, 0}
    };

    int src = 0; // Starting vertex
    printf("Dijkstra's Shortest Path starting from vertex %d:\n", src);
    dijkstra(graph, src);

    return 0;
}*/


//10. Floyd Warshall
/*#include <stdio.h>

#define V 4
#define INF 99999

// Function to print the distance matrix
void printSolution(int dist[V][V]) {
    printf("All-Pairs Shortest Distance Matrix:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF)
                printf("INF ");
            else
                printf("%d ", dist[i][j]);
        }
        printf("\n");
    }
}

// Floyd–Warshall Algorithm
void floydWarshall(int graph[V][V]) {
    int dist[V][V];

    // Initialize distance matrix same as input graph
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            dist[i][j] = graph[i][j];

    // Add all vertices as intermediate vertices
    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
    }

    printSolution(dist);
}

int main() {
    int graph[V][V] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };

    floydWarshall(graph);
    return 0;
}*/

//11. Queue
/*#include <stdio.h>
#define MAX 5  // Maximum size of the queue

int queue[MAX];
int front = -1, rear = -1;

// Function to add element to the queue
void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    queue[++rear] = value;
    printf("Enqueued: %d\n", value);
}

// Function to remove element from the queue
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow!\n");
        return;
    }
    int value = queue[front++];
    printf("Dequeued: %d\n", value);
    if (front > rear) {  // Reset queue if empty
        front = rear = -1;
    }
}

// Function to display queue elements
void display() {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    dequeue();
    display();

    enqueue(40);
    enqueue(50);
    enqueue(60);  // This will show overflow
    display();

    return 0;
}*/

//12. Stack
/*#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;  // Stack is empty

// Push operation
void push(int value) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    stack[++top] = value;
    printf("Pushed: %d\n", value);
}

// Pop operation
void pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
        return;
    }
    int value = stack[top--];
    printf("Popped: %d\n", value);
}

// Display stack elements
void display() {
    if (top == -1) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    display();

    pop();
    display();

    push(40);
    push(50);
    push(60);  // Overflow
    display();

    return 0;
}*/

//13. Singly Linked List
/*#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert at a specific position
void insertAtPosition(struct Node** head, int data, int position) {
    struct Node* newNode = createNode(data);

    if (position == 1) { // Insert at beginning
        newNode->next = *head;
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// Function to delete a node at a specific position
void deleteAtPosition(struct Node** head, int position) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = *head;

    if (position == 1) { // Delete first node
        *head = temp->next;
        free(temp);
        return;
    }

    struct Node* prev = NULL;
    for (int i = 1; i < position && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
}

// Function to print the linked list
void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Driver code
int main() {
    struct Node* head = NULL;

    insertAtPosition(&head, 10, 1); // Insert 10 at position 1
    insertAtPosition(&head, 20, 2); // Insert 20 at position 2
    insertAtPosition(&head, 30, 2); // Insert 30 at position 2
    printList(head);                 // 10 -> 30 -> 20 -> NULL

    deleteAtPosition(&head, 2);     // Delete node at position 2
    printList(head);                 // 10 -> 20 -> NULL

    deleteAtPosition(&head, 1);     // Delete first node
    printList(head);                 // 20 -> NULL

    return 0;
}*/

//14. Graph Coloring
/*#include <stdio.h>
#include <stdbool.h>

#define V 4  // Number of vertices

// Function to check if the current color assignment is safe
bool isSafe(int v, int graph[V][V], int color[], int c) {
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && color[i] == c) {
            return false; // Adjacent vertex has the same color
        }
    }
    return true;
}

// Recursive function to solve m-coloring problem
bool graphColoringUtil(int graph[V][V], int m, int color[], int v) {
    if (v == V)
        return true; // All vertices are colored

    for (int c = 1; c <= m; c++) {
        if (isSafe(v, graph, color, c)) {
            color[v] = c;
            if (graphColoringUtil(graph, m, color, v + 1))
                return true;
            color[v] = 0; // Backtrack
        }
    }
    return false;
}

// Function to solve the graph coloring problem
bool graphColoring(int graph[V][V], int m) {
    int color[V] = {0};

    if (!graphColoringUtil(graph, m, color, 0)) {
        printf("Solution does not exist\n");
        return false;
    }

    printf("Solution Exists: Following are the assigned colors:\n");
    for (int i = 0; i < V; i++)
        printf("Vertex %d -> Color %d\n", i, color[i]);
    return true;
}

int main() {
    int graph[V][V] = {
        {0, 1, 1, 1},
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {1, 0, 1, 0}
    };
    int m = 3; // Number of colors

    graphColoring(graph, m);
    return 0;
}*/

//15. Travelling Salesman Problem - Dynamic Programming solution
/*#include <stdio.h>
#include <limits.h>

#define V 4  // Number of cities

// Function to find minimum of two numbers
int min(int a, int b) {
    return (a < b) ? a : b;
}

// Function to solve TSP using DP + Bitmasking
int tsp(int graph[V][V], int mask, int pos, int dp[V][1 << V]) {
    if (mask == (1 << V) - 1) {
        return graph[pos][0]; // Return to starting city
    }

    if (dp[pos][mask] != -1) {
        return dp[pos][mask];
    }

    int ans = INT_MAX;

    // Try to go to every unvisited city
    for (int city = 0; city < V; city++) {
        if ((mask & (1 << city)) == 0) { // If city is not visited
            int newAns = graph[pos][city] + tsp(graph, mask | (1 << city), city, dp);
            ans = min(ans, newAns);
        }
    }

    return dp[pos][mask] = ans;
}

int main() {
    int graph[V][V] = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    int dp[V][1 << V];
    // Initialize dp array with -1
    for (int i = 0; i < V; i++)
        for (int j = 0; j < (1 << V); j++)
            dp[i][j] = -1;

    int result = tsp(graph, 1, 0, dp); // Start from city 0
    printf("Minimum cost of TSP tour: %d\n", result);

    return 0;
}*/





