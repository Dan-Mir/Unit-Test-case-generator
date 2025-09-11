
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct Queue {
    Node* front;
    Node* rear;
    int size;
} Queue;

Queue* createQueue(int capacity) {
    Queue* queue = (Queue*)malloc(sizeof(Queue));
    queue->front = NULL;
    queue->rear = NULL;
    queue->size = 0;
    return queue;
}

bool isEmpty(Queue* queue) {
    return queue->size == 0;
}

void enqueue(Queue* queue, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    if (queue->rear == NULL) {
        queue->front = newNode;
        queue->rear = newNode;
    } else {
        queue->rear->next = newNode;
        queue->rear = newNode;
    }
    queue->size++;
}

int main() {
    Queue* queue = createQueue(3);
    
    enqueue(queue, 1);
    enqueue(queue, 2);
    enqueue(queue, 3);
    
    printf("Is the queue empty? %s\n", isEmpty(queue) ? "Yes" : "No");
    printf("Is the queue not empty? %s\n", !isEmpty(queue) ? "Yes" : "No");
    
    // Additional checks for demonstration
    for (int i = 0; i < 10; i++) {
        printf("Is the queue not empty? %s\n", !isEmpty(queue) ? "Yes" : "No");
    }

    return 0;
}
