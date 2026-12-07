#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node* next;
} node;

node* insertatbeg(node* head,int data){
    node* temp = malloc(sizeof(node));
    
    temp->data = data;
    temp->next = head;
    return temp;
}

node* revll(node* head){
    node* curr = head;
    node* next = NULL;
    node* prev = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

node* revatpos(node* head,int start,int end){
   node* temp = head;
   node* prevstart = NULL;
   node* startnode = NULL;
   node* endnode = NULL;

   int i = 1;
   while(temp!= NULL){
        if(i == start - 1){
            prevstart = temp;
        }

        if(i == start){
            startnode = temp;
        }

        if(i == end){
            endnode = temp;
            break;
        }
        temp = temp->next;
        i++;
   }

   node* afternode = endnode->next;
   node* trav = startnode;
   node* curr = startnode;
   node* next = NULL;
   node* prev = afternode;
   while(curr != afternode){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
   }
if(prevstart == NULL)
    head = prev;
else
    prevstart->next = prev;
    return head;
}


void display(node* head){
    node* temp = head;

    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
}
int main(){
    struct node* head = NULL;
    int choice,data,pos,start,end;
   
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
                 head = revll(head);
                 break;

             case 3:
                printf("Enter start : ");
                scanf("%d",&start);
                
                printf("Enter end : ");
                scanf("%d",&end);

                head = revatpos(head,start,end);
                
                 break;
                
             case 4:
                 display(head);
               break;

            // case 5:
            //     head = deleteatbeg(head);
            //     break;

            default:
                printf("Error");
         }
    }

    return 0;
}   