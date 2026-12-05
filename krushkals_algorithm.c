#include <stdio.h>
#include <stdlib.h>

int main() {
    int n ,count=0 , min , u , v , i, j , cost; 
    int adj[10][10];
    int parent[10];
    printf("enter no.of vertices");
    scanf("%d" , &n ) ;
    for (i =0 ; i< n ; i++) {
        for(j=0 ; j<n ; j++){
            printf("enter cost of element [%d] [%d]" , i , j) ;
            scanf("%d" , &adj[i][j]);
        }
    }
    for(i=0 ; i<n ; i++){
        parent[i]=i;
    }
    while(count<n-1) {
        min = 999999 ; 
        for(i=0 ; i<n ; i++){
            for(j=0 ; j<n ; j++) {
                if( adj[i][j] !=0 && adj[i][j]<min){
                    min=adj[i][j];
                    u= i ; 
                    v = j ; 
                }
            }
        } 
        i = u ; j = v ;
        while(parent[i]!=i) {
            i = parent[i] ;
        }
        while(parent[j]!=j) {
            j = parent[j] ; 
        }
        if(i!=j){
            printf("minimum spanning tree %d -> %d  cost = %d" , u , v , min) ;
            cost = cost+min ;
            count++ ; 
        }
        adj[u][v]=0 ;
        adj[v][u]=0 ; 
    }
 return 0 ; 
    
}
