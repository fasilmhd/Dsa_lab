
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data ;
    struct node *left ;
    struct node *right ; 
} ;

struct node* createnode (int value) 
{
    struct node *newnode ; 
    newnode = malloc(sizeof(struct node)) ; 
    newnode->data = value ; 
    newnode->left = NULL ;
    newnode->right = NULL ; 

    return newnode; 
}

struct node* insert(struct node*root , int value){
    if(root==NULL) {
        return createnode(value);
    }
    if(value< root->data){
        root->left = insert(root->left  , value) ; 
    }
    if(value> root->data){
        root->right = insert(root->right , value) ; 
    }
    return root ; 
}

void search (struct node *root , int key ){
    if(root==NULL){
        printf("element not found") ; 
    }
    else if (root->data ==key) 
    {
      printf("element found")  ; 
    }
    else if(key < root->data)
    {
        search(root->left , key);
    }
    else 
    {
        search(root->right , key); 
    } 
} 

struct node* deleteNode(struct node *root, int key) {

    struct node *temp;

    if (root == NULL) {
        return NULL;
    }

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }

    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }

    else {

        // Case 1 and Case 2
        if (root->left == NULL) {
            temp = root->right;
            free(root);
            return temp;
        }

        else if (root->right == NULL) {
            temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children

        temp = root->right;

        while (temp->left != NULL) {
            temp = temp->left;
        }

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

int main() {

    struct node *root = NULL;
    int n, value, key, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("Inorder traversal: ");
    inorder(root);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    search(root, key);

    return 0;
}
