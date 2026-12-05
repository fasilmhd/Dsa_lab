
#include <stdio.h>

#define N 5

void input(int a[]) {
    int i;
    printf("Enter %d bits: ", N);

    for(i = 0; i < N; i++)
        scanf("%d", &a[i]);
}

void display(int a[]) {
    int i;
    for(i = 0; i < N; i++)
        printf("%d", a[i]);
}

void union_set(int a[], int b[], int c[]) {
    int i;
    for(i = 0; i < N; i++)
        c[i] = a[i] | b[i];
}

void intersection(int a[], int b[], int c[]) {
    int i;
    for(i = 0; i < N; i++)
        c[i] = a[i] & b[i];
}

void difference(int a[], int b[], int c[]) {
    int i;
    for(i = 0; i < N; i++)
        c[i] = a[i] & !b[i];
}

void complement(int a[], int c[]) {
    int i;
    for(i = 0; i < N; i++)
        c[i] = !a[i];
}

int main() {
    int a[N], b[N], c[N], ch;

    printf("Enter Set A\n");
    input(a);

    printf("Enter Set B\n");
    input(b);

    do {
        printf("\n\n1. Union");
        printf("\n2. Intersection");
        printf("\n3. A - B");
        printf("\n4. B - A");
        printf("\n5. Complement of A");
        printf("\n6. Complement of B");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                union_set(a, b, c);
                printf("Union: ");
                display(c);
                break;

            case 2:
                intersection(a, b, c);
                printf("Intersection: ");
                display(c);
                break;

            case 3:
                difference(a, b, c);
                printf("A-B: ");
                display(c);
                break;

            case 4:
                difference(b, a, c);
                printf("B-A: ");
                display(c);
                break;

            case 5:
                complement(a, c);
                printf("Complement A: ");
                display(c);
                break;

            case 6:
                complement(b, c);
                printf("Complement B: ");
                display(c);
                break;

            case 7:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }

    } while(ch != 7);

    return 0;
}
