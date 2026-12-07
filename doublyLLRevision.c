#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *prev;
    struct node *next;
}node;

node *insertatbeg(node* head,int data){
    node* temp = malloc(sizeof(node));

    temp->data = data;
    temp->prev = NULL;
    temp->next = head;

    if(head != NULL){
        head->prev = temp;
    }

    head = temp;
    return head;
}

node* insertatend(node* head,int data){
    node* newNode = malloc(sizeof(node));
    node* temp = head;

    newNode->data = data;

    while(temp->next != NULL){
       temp = temp->next;
    }

        temp->next = newNode;
        newNode->prev = temp;
        newNode->next = NULL;

        return head;
}

node* insertatpos(node* head,int data,int pos){
    node* temp = head;
    node* newNode = malloc(sizeof(node));
    newNode->data = data;
    int i = 0;
    while(temp!=NULL){
       
        if(i == pos - 2){
            newNode->next = temp->next;
            temp->next = newNode;
            newNode->prev = temp;
        }
        temp = temp->next;
        i++;
    }
    return head;
}

node* deleteatbeg(node* head){
    node* temp = head->next;
    head->next->prev = NULL;
    head->next = NULL;
    head = temp;
    return head;  
}

void display(node *head){
    node* temp = head;

    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
}


int main(){
    struct node* head = NULL;
    int choice,data,pos;
   
    while(1){
         printf("Enter choice 1.insert at beg\n 2.insert at end\n 3.insert at pos\n 4.Display\n 5.Delatbeg\n");
         scanf("%d",&choice);

         switch(choice){
            case 1:
                
                printf("Enter data");
                scanf("%d",&data);
                head = insertatbeg(head,data);
                break;

            case 2:

                printf("Enteer data : ");
                scanf("%d",&data);
                head = insertatend(head,data);
                break;

            case 3:

            printf("Enter data : ");
            scanf("%d",&data);

            printf("Enter pos : ");
            scanf("%d",&pos);

            head = insertatpos(head,data,pos);
            break;
                
            case 4:
                display(head);
                break;

            case 5:
                head = deleteatbeg(head);
                break;

            default:
                printf("Error");
         }
    }

    return 0;
}   