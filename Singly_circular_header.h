#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

int count = 0;

node* AddAtStart(node* head,node** tail,int data){
    node* temp = (node*)malloc(sizeof(node));

    if(temp == NULL){
        printf("Memory Allocation failed");
        return;
    }
    temp->data = data;
    if(head==NULL){
        head=temp;
        (*tail) = temp;
        temp->next = temp;
         printf("New Node inserted successfully\n");
         count++;
        return temp;
    }

    else{
        temp->next = head;
         head = temp;
        (*tail)->next = head;
        printf("Node inserted successfully\n");
        count++;
        return head;
    }
   
}

void display(node* head,node** tail){
    node* trav = head;
    if(trav == NULL){
        printf("Memory allocation failed or Linked List is Empty");
        return NULL;
    }

    do{
        printf("%d->",trav->data);
        trav = trav->next;
    }while(trav!=head);

    printf("head\n");
}

node* AddAtEnd(node* head , node** tail,int data){
    node *temp = (node*)malloc(sizeof(node));
    if(temp == NULL){
        printf("Memory allocation failed\n");
        return NULL;
    }

    temp->data = data;

    if((*tail) == NULL){
        head = temp;
        (*tail) = temp;
        temp->next = temp;
        printf("Node inserted successfully At End\n");
        count++;
        return head;
    }
    else{
        temp->next = (*tail)->next;
        (*tail)->next = temp;;
        (*tail) = temp;
        printf("Node inserted successfully\n");
        count++;
        return head;
    }
}

node* DeleteAtStart(node* head,node** tail){
    node* trav = head;
    if(trav == NULL){
        printf("List is Empty");
        return head ;
    }

    if(trav->next == trav){
        head = NULL;
        trav->next = NULL;
        (*tail) = NULL;
        return head;
    }

    head = trav->next;
    (*tail)->next = head;
    printf("Node Deleted Successfully\n");
    count--;
    return head;
}

node* DeleteAtEnd(node* head,node** tail){
    node* trav = head;
    if(trav == NULL){
        printf("Linked list is empty\n");
        return NULL;
    }

    while(trav->next != (*tail)){
        trav = trav->next;
    }

    (*tail) = trav;
    trav->next = head;
    printf("Node At End Deleted Successfully");
    count--;
    return head;
}

node* AddAtpos(node* head,int data,int pos){
    node* trav = head;
    node* temp = (node*)malloc(sizeof(node));
    temp->data = data;  //important
    if(trav == NULL){
        printf("Memory allocation failed");
    }

   for(int i = 0;i<count;i++){
        trav = trav->next;
        if(i==pos-1){
            temp->next = trav->next;
            trav->next = temp;
        }
   }
   printf("Node Added Successfully\n");
   return head;
}