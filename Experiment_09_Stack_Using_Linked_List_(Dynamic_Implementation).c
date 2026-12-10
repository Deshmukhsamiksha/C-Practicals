#include <stdio.h>
#include <stdlib.h>
 
struct Node {
    int data;
    struct Node *next;
};
 
struct Node *top = NULL;
 
void push(int x) {
    struct Node *newnode = malloc(sizeof(struct Node));
 
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
 
    newnode->data = x;
    newnode->next = top;
    top = newnode;
 
    printf("Element pushed\n");
}
 
void pop() {
    struct Node *temp;
 
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
 
    temp = top;
    printf("Popped element: %d\n", temp->data);
    top = top->next;
    free(temp);
}
 
void display() {
    struct Node *p = top;
 
    if (p == NULL) {
        printf("Stack is empty\n");
        return;
    }
 
    printf("Stack elements: ");
 
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
 
    printf("\n");
}
 
int main() {
    int ch, x;
 
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
 
        switch (ch) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                push(x);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                while (top != NULL) {
                    struct Node *temp = top;
                    top = top->next;
                    free(temp);
                }
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
