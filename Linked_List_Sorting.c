#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

node* Sorted_List(node* head)
{
    node* pass = head;
    node* trav;
    int temp;

    while(pass->next != NULL)
    {
        trav = head;  

        while(trav->next != NULL)
        {
            if(trav->data > trav->next->data)
            {
                temp = trav->data;
                trav->data = trav->next->data;
                trav->next->data = temp;
            }

            trav = trav->next;
        }

        pass = pass->next;
    }

    node* disp = head;

    printf("Sorted Linked List is: ");

    while(disp != NULL)
    {
        printf("%d->", disp->data);
        disp = disp->next;  
    }

    printf("NULL");

    return head;
}


int main(){
    node* n1 = malloc(sizeof(node));
    node* n2 = malloc(sizeof(node));
    node* n3 = malloc(sizeof(node));
    node* n4 = malloc(sizeof(node));

    n1->data = 4;
    n2->data = 2;
    n3->data = 1;
    n4->data = 3;

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = NULL;

    node* head = n1;
    head = Sorted_List(head);
    return 0;
}
