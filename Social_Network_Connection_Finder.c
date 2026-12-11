#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Node for Adjacency List
struct Node
{
    int vertex;
    struct Node *next;
};

// Graph Structure
struct Graph
{
    int vertices;
    struct Node *adj[MAX];
};

// Queue for BFS
int queue[MAX];
int front = -1, rear = -1;

// Create a new node
struct Node *createNode(int v)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Create Graph
struct Graph *createGraph(int vertices)
{
    int i;
    struct Graph *graph = (struct Graph *)malloc(sizeof(struct Graph));
    graph->vertices = vertices;

    for (i = 0; i < vertices; i++)
        graph->adj[i] = NULL;

    return graph;
}

int edgeExists(struct Graph *graph, int src, int dest)
{
    struct Node *temp = graph->adj[src];

    while (temp != NULL)
    {
        if (temp->vertex == dest)
            return 1;

        temp = temp->next;
    }

    return 0;
}

// Add Edge (Undirected)
void addEdge(struct Graph *graph, int src, int dest)
{
    struct Node *newNode = createNode(dest);
    newNode->next = graph->adj[src];
    graph->adj[src] = newNode;

    newNode = createNode(src);
    newNode->next = graph->adj[dest];
    graph->adj[dest] = newNode;
}

// Display Graph
void displayGraph(struct Graph *graph)
{
    int i;
    struct Node *temp;

    printf("\nSocial Network Connections:\n");

    for (i = 0; i < graph->vertices; i++)
    {
        printf("%d -> ", i);

        temp = graph->adj[i];

        while (temp != NULL)
        {
            printf("%d ", temp->vertex);
            temp = temp->next;
        }

        printf("\n");
    }
}

// Queue Functions
void enqueue(int value)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;
}

int dequeue()
{
    int value = queue[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;
    }

    return value;
}

int isEmpty()
{
    return (front == -1);
}

// BFS
void BFS(struct Graph *graph, int start)
{
    int visited[MAX] = {0};

    struct Node *temp;

    visited[start] = 1;
    enqueue(start);

    printf("\nBFS Traversal: ");

    while (!isEmpty())
    {
        int current = dequeue();

        printf("%d ", current);

        temp = graph->adj[current];

        while (temp != NULL)
        {
            int adjVertex = temp->vertex;

            if (!visited[adjVertex])
            {
                visited[adjVertex] = 1;
                enqueue(adjVertex);
            }

            temp = temp->next;
        }
    }

    printf("\n");
}

// DFS Helper
void DFSUtil(struct Graph *graph, int vertex, int visited[])
{
    struct Node *temp;

    visited[vertex] = 1;

    printf("%d ", vertex);

    temp = graph->adj[vertex];

    while (temp != NULL)
    {
        if (!visited[temp->vertex])
        {
            DFSUtil(graph, temp->vertex, visited);
        }

        temp = temp->next;
    }
}

// DFS
void DFS(struct Graph *graph, int start)
{
    int visited[MAX] = {0};

    printf("\nDFS Traversal: ");

    DFSUtil(graph, start, visited);

    printf("\n");
}

// Main Function
int main()
{
    int vertices, edges;
    int i;
    int src, dest;
    int choice;
    int start;

    printf("========== Social Network Connection Finder ==========\n");

    printf("Enter number of users: ");
    scanf("%d", &vertices);

    struct Graph *graph = createGraph(vertices);

    printf("Enter number of friendships: ");
    scanf("%d", &edges);

    printf("\nEnter friendships (source destination)\n");

    for (i = 0; i < edges; i++)
    {
        printf("Friendship %d: ", i + 1);
        scanf("%d%d", &src, &dest);

        if (src >= vertices || dest >= vertices || src < 0 || dest < 0)
        {
           printf("Invalid users!\n");
           i--;
           continue;
        }
   
       if (src == dest)
       {
          printf("A user cannot be friends with themselves!\n");
          i--;
          continue;
       }

      if (edgeExists(graph, src, dest))
      {
         printf("Friendship already exists!\n");
        i--;
        continue;
      }

      addEdge(graph, src, dest);
   }

    while (1)
    {
        printf("\n========== MENU ==========\n");
        printf("1. Display Network\n");
        printf("2. BFS Traversal\n");
        printf("3. DFS Traversal\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            displayGraph(graph);
            break;

        case 2:
            printf("Enter starting user: ");
            scanf("%d", &start);

            if (start >= vertices || start < 0)
                printf("Invalid user!\n");
            else
                BFS(graph, start);

            break;

        case 3:
            printf("Enter starting user: ");
            scanf("%d", &start);

            if (start >= vertices || start < 0)
                printf("Invalid user!\n");
            else
                DFS(graph, start);

            break;

        case 4:
            printf("\nThank You!\n");
            exit(0);

        default:
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}
