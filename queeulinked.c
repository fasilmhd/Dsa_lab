
#include <stdio.h>
#include <stdlib.h>

struct node {
    int key;
    struct node *next;
};

int main() {
    int i, n, a;
    struct node *temp;
    struct node *newnode;

    struct node *front = NULL;
    struct node *rear = NULL;

    printf("enter the no.of elements in queue: ");
    scanf("%d", &n);

    // INSERTION
    for (i = 0; i < n; i++) {

        newnode = malloc(sizeof(struct node));

        printf("enter element: ");
        scanf("%d", &a);

        newnode->key = a;
        newnode->next = NULL;

        if (front == NULL) {
            front = newnode;
            rear = newnode;
        }
        else {
            rear->next = newnode;
            rear = newnode;
        }
    }

    // DISPLAY
    printf("\nQueue elements: ");

    temp = front;

    while (temp != NULL) {
        printf("%d ", temp->key);
        temp = temp->next;
    }

    // DELETION
    printf("\nDeletion in queue: ");

    if (front == NULL) {
        printf("Queue is empty");
    }
    else {
        temp = front;
        printf("Deleted element: %d", temp->key);

        front = front->next;
        free(temp);

        if (front == NULL) {
            rear = NULL;
        }
    }

    return 0;
}
