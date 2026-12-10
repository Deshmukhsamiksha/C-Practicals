#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
struct Node {
    char name[50];
    struct Node *left, *right;
};
 
struct Node *insert(struct Node *root, char name[]) {
    if (root == NULL) {
        struct Node *temp = malloc(sizeof(struct Node));
 
        if (temp == NULL) {
            printf("Memory allocation failed\n");
            return NULL;
        }
 
        strcpy(temp->name, name);
        temp->left = temp->right = NULL;
        return temp;
    }
 
    int c = strcmp(name, root->name);
 
    if (c < 0)
        root->left = insert(root->left, name);
    else if (c > 0)
        root->right = insert(root->right, name);
    else
        printf("Name already exists\n");
 
    return root;
}
 
void search(struct Node *root, char name[]) {
    while (root != NULL) {
        int c = strcmp(name, root->name);
 
        if (c == 0) {
            printf("Name found: %s\n", root->name);
            return;
        }
 
        if (c < 0)
            root = root->left;
        else
            root = root->right;
    }
 
    printf("Name not found\n");
}
 
void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%s\n", root->name);
        inorder(root->right);
    }
}
 
void freeTree(struct Node *root) {
    if (root != NULL) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
 
int main() {
    struct Node *root = NULL;
    char name[50];
    int ch;
 
    while (1) {
        printf("\n1.Insert 2.Search 3.Display 4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
 
        switch (ch) {
            case 1:
                printf("Enter name: ");
                scanf(" %49[^\n]", name);
                root = insert(root, name);
                break;
            case 2:
                printf("Enter name to search: ");
                scanf(" %49[^\n]", name);
                search(root, name);
                break;
            case 3:
                if (root == NULL)
                    printf("Directory is empty\n");
                else
                    inorder(root);
                break;
            case 4:
                freeTree(root);
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
