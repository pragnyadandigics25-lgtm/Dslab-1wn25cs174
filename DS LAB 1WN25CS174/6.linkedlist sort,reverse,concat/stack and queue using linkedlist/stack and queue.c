
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK PUSH
void push() {
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

// STACK POP
void pop() {
    struct node *temp;

    if(top == NULL) {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;
    printf("Deleted element: %d\n", temp->data);

    top = top->next;
    free(temp);
}

// STACK DISPLAY
void displayStack() {
    struct node *temp = top;

    if(top == NULL) {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements: ");

    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// QUEUE ENQUEUE
void enqueue() {
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL) {
        front = rear = newnode;
    }
    else {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

// QUEUE DEQUEUE
void dequeue() {
    struct node *temp;

    if(front == NULL) {
        printf("Queue Underflow\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

// QUEUE DISPLAY
void displayQueue() {
    struct node *temp = front;

    if(front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice;

    while(1) {
        printf("\n--- MAIN MENU ---");
        printf("\n1. Stack PUSH");
        printf("\n2. Stack POP");
        printf("\n3. Stack DISPLAY");
        printf("\n4. Queue ENQUEUE");
        printf("\n5. Queue DEQUEUE");
        printf("\n6. Queue DISPLAY");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                enqueue();
                break;

            case 5:
                dequeue();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
