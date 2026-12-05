
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_begin() {
    struct node *newnode;
    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    }
    else {
        struct node *temp = head;

        while(temp->next != head)
            temp = temp->next;

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
}

void insert_end() {
    struct node *newnode, *temp;
    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    }
    else {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

void delete_begin() {
    struct node *temp, *last;

    if(head == NULL) {
        printf("List is empty");
    }
    else if(head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        temp = head;
        last = head;

        while(last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;
        free(temp);
    }
}

void delete_end() {
    struct node *temp, *prev;

    if(head == NULL) {
        printf("List is empty");
    }
    else if(head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        temp = head;

        while(temp->next != head) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        free(temp);
    }
}

void display() {
    struct node *temp;

    if(head == NULL) {
        printf("List is empty");
        return;
    }

    temp = head;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while(temp != head);

    printf("(HEAD)");
}

int main() {
    int ch;

    do {
        printf("\n\n1.Insert Beginning");
        printf("\n2.Insert End");
        printf("\n3.Delete Beginning");
        printf("\n4.Delete End");
        printf("\n5.Display");
        printf("\n6.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: insert_begin(); break;
            case 2: insert_end(); break;
            case 3: delete_begin(); break;
            case 4: delete_end(); break;
            case 5: display(); break;
            case 6: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    } while(ch != 6);

    return 0;
}
