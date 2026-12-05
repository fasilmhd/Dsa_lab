
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key;
    struct Node *next;
    struct Node *prev;
};

int main() {
    int i, n, a, b, pos, val;

    printf("DOUBLY LINKED LIST OPERATIONS");
    printf(" ==========================");
    printf("\n enter no.of elements in linkedlist: ");
    scanf("%d", &n);

    struct Node *HEAD = NULL;
    struct Node *temp = NULL;

    // Creating linked list
    for (i = 0; i < n; i++) {
        struct Node *Newnode;
        Newnode = malloc(sizeof(struct Node));

        printf(" enter the %d element ", i + 1);
        scanf("%d", &a);

        Newnode->key = a;
        Newnode->next = NULL;
        Newnode->prev = NULL;

        if (HEAD == NULL) {
            HEAD = Newnode;
            temp = Newnode;
        }
        else {
            temp->next = Newnode;
            Newnode->prev = temp;
            temp = Newnode;
        }
    }

    printf("\n the elements in linkedlist are ");
    temp = HEAD;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    // Insertion at beginning
    printf("\nperforming insertion at beginning");
    printf("\nenter no.of elements to be inserted at beginning ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        struct Node *Newnode;
        Newnode = malloc(sizeof(struct Node));

        printf(" enter the %d element ", i + 1);
        scanf("%d", &b);

        Newnode->key = b;
        Newnode->prev = NULL;
        Newnode->next = HEAD;

        if (HEAD != NULL) {
            HEAD->prev = Newnode;
        }

        HEAD = Newnode;
    }

    printf("\n the elements in linkedlist are ");
    temp = HEAD;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    // Insertion at any given position
    printf("\n insertion at any given position");
    printf("\n enter the position of the element to be inserted ");
    scanf("%d", &pos);

    printf("\n enter the element ");
    scanf("%d", &a);

    struct Node *newnode;
    newnode = malloc(sizeof(struct Node));
    newnode->key = a;

    if (pos == 1) {
        newnode->prev = NULL;
        newnode->next = HEAD;

        if (HEAD != NULL) {
            HEAD->prev = newnode;
        }

        HEAD = newnode;
    }
    else {
        temp = HEAD;

        for (i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        newnode->next = temp->next;
        newnode->prev = temp;

        if (temp->next != NULL) {
            temp->next->prev = newnode;
        }

        temp->next = newnode;
    }

    printf("\nThe elements in linked list are: ");
    temp = HEAD;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    // Deletion at given position
    printf("\n deletion operation");
    printf("\n deletion from given position");
    printf("\n enter the position of the element to be deleted ");
    scanf("%d", &pos);

    struct Node *del;
    del = NULL;

    if (HEAD == NULL) {
        printf("the list is empty");
    }
    else if (pos == 1) {
        temp = HEAD;
        HEAD = HEAD->next;

        if (HEAD != NULL) {
            HEAD->prev = NULL;
        }

        free(temp);
    }
    else {
        temp = HEAD;

        for (i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        del = temp->next;
        temp->next = del->next;

        if (del->next != NULL) {
            del->next->prev = temp;
        }

        free(del);
    }

    printf("\nThe elements in linked list are: ");
    temp = HEAD;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    // Deletion by value
    printf("\n deletion by value ");
    printf("\n enter the value to be deleted: ");
    scanf("%d", &val);

    struct Node *prev = NULL;
    temp = HEAD;

    while (temp != NULL && temp->key != val) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element not found");
    }
    else if (prev == NULL) {
        HEAD = temp->next;

        if (HEAD != NULL) {
            HEAD->prev = NULL;
        }

        free(temp);
    }
    else {
        prev->next = temp->next;

        if (temp->next != NULL) {
            temp->next->prev = prev;
        }

        free(temp);
    }

    printf("\nThe elements in linked list are: ");
    temp = HEAD;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    return 0;
}
