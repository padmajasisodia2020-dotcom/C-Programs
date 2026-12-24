#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Queue {
    struct Node *front;
    struct Node *rear;
};

struct Node* createNode(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void enqueue(struct Queue *q, int value) {
    struct Node *newNode = createNode(value);
    if (q->rear == NULL) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    printf("Enqueued: %d\n", value);
}

int dequeue(struct Queue *q) {
    if (q->front == NULL) {
        printf("Queue is empty! Cannot dequeue.\n");
        return -1;
    }
    struct Node *temp = q->front;
    int value = temp->data;
    q->front = q->front->next;
    if (q->front == NULL)
        q->rear = NULL;
    free(temp);
    return value;
}

int peek(struct Queue *q) {
    if (q->front == NULL) {
        printf("Queue is empty.\n");
        return -1;
    }
    return q->front->data;
}

void display(struct Queue *q) {
    if (q->front == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue (front -> rear): ");
    struct Node *temp = q->front;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void freeQueue(struct Queue *q) {
    struct Node *temp = q->front;
    while (temp != NULL) {
        struct Node *next = temp->next;
        free(temp);
        temp = next;
    }
    q->front = q->rear = NULL;
}

int main() {
    struct Queue q = {NULL, NULL};
    int n, value;

    printf("Enter number of elements to enqueue: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        enqueue(&q, value);
    }

    printf("\n--- After Enqueue ---\n");
    display(&q);

    printf("\n--- Peek ---\n");
    int frontVal = peek(&q);
    if (frontVal != -1)
        printf("Front element: %d\n", frontVal);

    printf("\n--- After Dequeue ---\n");
    int removed = dequeue(&q);
    if (removed != -1)
        printf("Dequeued: %d\n", removed);
    display(&q);

    printf("\n--- Dequeue All ---\n");
    while (q.front != NULL) {
        removed = dequeue(&q);
        if (removed != -1)
            printf("Dequeued: %d\n", removed);
    }
    display(&q);

    freeQueue(&q);
    printf("\nMemory freed. Exiting.\n");

    return 0;
}
