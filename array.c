
#include <stdio.h>

void display(int *p, int n) {
    int i;
    for(i = 0; i < n; i++)
        printf("%d ", *(p+i));
}

int insert(int *p, int n, int pos, int val) {
    int i;

    if(pos < 1 || pos > n+1 || n == 100)
        return n;

    for(i = n; i >= pos; i--)
        *(p+i) = *(p+i-1);

    *(p+pos-1) = val;
    return n+1;
}

int delete(int *p, int n, int pos) {
    int i;

    if(pos < 1 || pos > n)
        return n;

    for(i = pos-1; i < n-1; i++)
        *(p+i) = *(p+i+1);

    return n-1;
}

void search(int *p, int n, int val) {
    int i;

    for(i = 0; i < n; i++) {
        if(*(p+i) == val) {
            printf("Found at position %d", i+1);
            return;
        }
    }
    printf("Not found");
}

void update(int *p, int n, int pos, int val) {
    if(pos < 1 || pos > n) {
        printf("Invalid position");
        return;
    }

    *(p+pos-1) = val;
}

void reverse(int *p, int n) {
    int i, temp;

    for(i = 0; i < n/2; i++) {
        temp = *(p+i);
        *(p+i) = *(p+n-1-i);
        *(p+n-1-i) = temp;
    }
}

void sort(int *p, int n) {
    int i, j, temp;

    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {
            if(*(p+j) > *(p+j+1)) {
                temp = *(p+j);
                *(p+j) = *(p+j+1);
                *(p+j+1) = temp;
            }
        }
    }
}

int main() {
    int a[100], n, ch, pos, val, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    do {
        printf("\n\n1.Display\n2.Insert\n3.Delete");
        printf("\n4.Search\n5.Update\n6.Reverse");
        printf("\n7.Sort\n8.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                display(a, n);
                break;

            case 2:
                printf("Enter position and value: ");
                scanf("%d%d", &pos, &val);
                if(pos < 1 || pos > n+1 || n == 100)
                    printf("Invalid position or full array");
                else
                    n = insert(a, n, pos, val);
                break;

            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);
                if(pos < 1 || pos > n)
                    printf("Invalid position");
                else
                    n = delete(a, n, pos);
                break;

            case 4:
                printf("Enter value: ");
                scanf("%d", &val);
                search(a, n, val);
                break;

            case 5:
                printf("Enter position and new value: ");
                scanf("%d%d", &pos, &val);
                update(a, n, pos, val);
                break;

            case 6:
                reverse(a, n);
                break;

            case 7:
                sort(a, n);
                break;

            case 8:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(ch != 8);

    return 0;
}
