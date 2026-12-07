#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node* next;
}node;


node* createnode(node* top,int data){
    node* newnode = malloc(sizeof(node));
    if(newnode == NULL){
        printf("Memory allocation failed");
        return top;
    }
    top = newnode;
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

int isEmpty(node *top){
    if(top == NULL){
        return 1;
    }
    return 0;
}

void push(node** top,int data){
   node* temp = createnode(top,data);

   if((*top) == NULL){
        (*top) = temp;
        printf("Pushed 1st data : %d",data);
   }
   else{
      temp->next = (*top);
      (*top) = temp;
      printf("pushed data : %d",data);
   }
}

void display(node* top){
    node* temp = top;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
}

void pop(node** top){
    node* temp ;
     temp = (*top)->next;
       printf("Poped Element : %d", (*top)->data);
     (*top) = temp;
   
}

int main(void){
    node** top = NULL;

    int choice,data;

    while(1){
        printf("Enter choice : 0.Exit\n 1.Push\n 2.pop\n 3.display\n");
        scanf("%d",&choice);

        switch(choice){
            case 0:
                printf("Exiting program");
                exit(0);
                break;

            case 1:
                printf("Enter data to push in stack : ");
                scanf("%d",&data);
                push(&top,data);
                break;

            case 2:
                pop(&top);
                break;

            case 3: 
                display(top);
                break;
        }
    }
}

