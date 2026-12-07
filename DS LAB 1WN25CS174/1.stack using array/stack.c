#include <stdio.h>
#include <stdlib.h>

int s[4];
int item;

int top = -1;

void push() {
    if (top ==3) {
        printf("Stack overflow\n");
        return;
    }
    top += 1;
    printf("Enter item to insert: ");
    scanf("%d", &item);
    s[top] = item;
}

int pop() {
    int item_delete;
    if (top == -1) {
        printf("Stack underflow\n");
        exit(0);
    }
    item_delete = s[top];
    top -= 1;
    return item_delete;
}

void display() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    for (int i = top; i >= 0; i--) {
        printf("%d\n", s[i]);
    }
}

int main() {
    int num;


    while(1) {
        printf("\n1.push\n2.pop\n3.display\n4.exit\n");
        printf("Enter choice: ");
        scanf("%d", &num);

        switch (num) {
            case 1:
                push();
                break;
            case 2:
                printf("Popped item: %d\n", pop());
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Enter a valid choice\n");
                break;
        }
    }
    return 0;
}
