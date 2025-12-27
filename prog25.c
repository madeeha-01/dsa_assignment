#include <stdio.h>
#include <stdlib.h>

#define MAX 10

/* Adjacency list node */
struct node {
    int v;
    struct node *next;
};

/* Stack */
int stack[MAX], top = -1;

/* Queue */
int queue[MAX], front = 0, rear = -1;
/* Stack operations */
void push(int x) { stack[++top] = x; }
int pop() { return stack[top--]; }
int stackEmpty() { return top == -1; }

/* Queue operations */
void enqueue(int x) { queue[++rear] = x; }
int dequeue() { return queue[front++]; }
int queueEmpty() { return front > rear; }

/* Add edge to adjacency list */
void addEdge(struct node *adj[], int a, int b) {
    struct node *temp = malloc(sizeof(struct node));
    temp->v = b;
    temp->next = adj[a];
    adj[a] = temp;
}

/* DFS using STACK */
void DFS(struct node *adj[], int start) {
    int visited[MAX] = {0};
    push(start);

    printf("DFS: ");
while (!stackEmpty()) {
        int x = pop();
        if (!visited[x]) {
            printf("%d ", x);
            visited[x] = 1;
        }
        struct node *t = adj[x];
        while (t) {
            if (!visited[t->v])
                push(t->v);
            t = t->next;
        }
    }
    printf("\n");
}

/* BFS using QUEUE */
void BFS(struct node *adj[], int start) {
    int visited[MAX] = {0};
    enqueue(start);

    printf("BFS: ");
    while (!queueEmpty()) {
        int x = dequeue();
        if (!visited[x]) {
            printf("%d ", x);
            visited[x] = 1;
        }
        struct node *t = adj[x];
        while (t) {
            if (!visited[t->v])
                enqueue(t->v);
            t = t->next;
        }
    }
    printf("\n");
}
int main() {
    struct node *adj[MAX] = {NULL};
    int n, e, a, b, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    for (int i = 0; i < e; i++) {
        printf("Enter edge (a b): ");
        scanf("%d %d", &a, &b);
        addEdge(adj, a, b);
        addEdge(adj, b, a);   // undirected graph
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);
DFS(adj, start);
    BFS(adj, start);

    return 0;
}

