
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *newnode, *top = NULL, *temp;
    int choice, a;

    while (1)
    {
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:  // PUSH
                newnode = (struct node*)malloc(sizeof(struct node));

                printf("Enter element: ");
                scanf("%d", &a);

                newnode->data = a;
                newnode->next = top;
                top = newnode;

                break;

            case 2:  // POP
                if (top == NULL)
                {
                    printf("Stack is empty");
                }
                else
                {
                    temp = top;
                    printf("Deleted element: %d", top->data);
                    top = top->next;
                    free(temp);
                }

                break;

            case 3:  // DISPLAY
                if (top == NULL)
                {
                    printf("Stack is empty");
                }
                else
                {
                    temp = top;

                    while (temp != NULL)
                    {
                        printf("%d ", temp->data);
                        temp = temp->next;
                    }
                }

                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
