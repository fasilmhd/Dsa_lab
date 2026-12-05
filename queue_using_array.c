#include <stdio.h>
#include <stdlib.h> 
int main ()
{
    int queue[50] , i,  n , a , front, rear;
    printf("enter no.of elments in queue");
    scanf("%d" , &n) ;
    front = -1 ;
    rear = -1 ; 
    for(i=0 ; i<n ; i++){
        printf("enter the %d element in queue" , i) ;
        scanf("%d" , &a) ;
        if (rear == n ){
            printf("full cant insert") ;
        }
        else {
            rear = rear+1 ;
            queue[rear] = a ; 
            front = 0 ; 
        }
    }
    for(i=front ; i<rear ; i++) {
        printf(" %d " , queue[i]);
    }

    printf("\n deletion in queue");
    if (front==-1){
        printf("empty") ;
    }
    else{
            {
                a = queue[front];
                printf ("the deleted element is %d" , a);
                front = front+1 ; 
                if (front> rear)
                {
                    front = -1 ;
                    rear = -1 ; 
                }
                
            }
    }
return 0 ; 
}
