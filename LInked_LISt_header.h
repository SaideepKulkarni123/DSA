#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

extern int count = 0;

struct node* createNode(int data){
     node* newNode = (node*)malloc(sizeof(node));
    if(newNode == NULL){
        printf("memory allocation failed");
    }
    
    newNode->data = data;
    newNode->next = NULL;
    //head = newNode; 
    return newNode;
}

 node* InsertatBeg(struct node *head,int data){
    node *temp = createNode(data);

    if(temp == NULL){
        printf("Memory allocation failed");
        return;
    }
    temp -> next = head;
    count++;
    return temp;
}

void display(node *head){
    struct node *temp = head;
    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

}

node* RemoveAtEnd(node *head){
    node* trav = head;
    
    while(trav->next->next != NULL){
        trav = trav->next;
    }
    
    trav->next=NULL;

    printf("Node At end Deleted Sucessfully");
    count--;
    return head;
}

node* InsertatEnd(node *head,int data){
    node *temp = createNode(data);
    if(temp == NULL){
        printf("Memory allocation failed");
        return head;
    }
   
    if(head == NULL){
        head = temp;
        return temp;
    }
     node *trav = head;
    if(trav == NULL){
        printf("Memory allocation failed 1");
        return head;
    }

    while(trav->next !=NULL){
        trav = trav->next;
    }
    temp->next = trav->next;
    trav->next = temp;
    

    printf("Node inserted successfully");
    count++;

    return head;
    
}

node *RemoveatBeg(node *head){
    node *temp = head;

    if(temp == NULL){
        printf("Memory allocation failed");
    }

    head = temp->next;
    temp->next = NULL;

    printf("Node at beg Deleted Successfully");
    count--;
    return head;
}

void searchElement(node *head,int element){
    node* temp = head;
    int found = 0;

    while(temp->next != NULL){
        if(temp->data == element){
            found  = 1;
        }
        else{
            found = 0;
        }
        temp = temp->next;
    }

    if(found){
        printf("Element found\n");
    }
    else{
        printf("Element not found\n");
    }
}

node* InsertAtPos(node *head,int data,int pos){
    node* trav = head;
    node *temp = createNode(data);

    if(head == NULL){
        return temp;
    }
    for(int i = 0;i<count;i++){
        if(i == pos-2){
            temp->next = trav->next;
            trav->next = temp;
        }
        trav = trav->next;
    }
    printf("Node at %d pos Added Successfully\n",pos);
    count++;
    return head;
}

node* DeleteAtPos(node *head,int pos){
    node* trav = head;

    if(trav == NULL){
        printf("Memory allocation failed 1");
    }

    for(int i=0;i<count;i++){
        if(i == pos-2){
             node* temp = trav->next->next;
            // printf("trav->next->next stored\n");
            trav->next = temp;
            //printf("temp stores in trav next");
            break;
        }
        trav = trav->next;
    }
    printf("Node Deleted Successfully");
    count--;
    return head;
}

node* InsertNodeAfterData(node* head, int data,int newdata){
    
    node* trav = head;

    for(int i = 0;i<count;i++){
       
        if(data == trav->data){
            node* temp = createNode(newdata);
            temp->next = trav->next;
            trav->next = temp;
            break;
        }
        trav = trav->next;
    }
    printf("Node Added Successfully after data %d",data);
    return head;
}