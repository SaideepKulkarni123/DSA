#include<stdio.h>
#include"Singly_circular_header.h"

int main(){
    struct node *head = NULL;
    struct node **tail = NULL;

    int choice;
     int data, pos;
      int element;
      int newdata;

    while(1){

        printf("Enter 0.Exit\n 1.insert at beg 2.delete at end\n 3.display 4.Insert at end \n 5.Remove at beg\n 6.To search element\n 7.Insert at given pos\n 8.Delete at pos\n 9.Insert Node After data\n10.Delete Node After vdata\n");
        scanf("%d",&choice);

        switch(choice){
            case 0:
                printf("Exiting program...");
                exit(0);

            case 1:
               
                printf("Enter data to enter");
                scanf("%d",&data);
                head = AddAtStart(head,&tail,data);
                break;

            case 2:
                head = DeleteAtEnd(head,&tail);
                break;

            case 3:
                display(head,(&tail));
                break;

            case 4:
                printf("Enter data to add at end");
                scanf("%d",&data);
                head = AddAtEnd(head,&tail ,data);
                break;

            case 5:
                head = DeleteAtStart(head,&tail);
                break;

           /* case 6:
               
                printf("Enter Element you want to search");
                scanf("%d",&element);
             searchElement(head,element);*/
             break;

            case 7:
                printf("Enter data to insert");
                scanf("%d",&data);
                printf("Enter At which pos you want t enter data");
                scanf("%d",&pos);
                head = AddAtPos(head,data,pos);
                break;

            /*case 8:
                printf("Enter pos To delete data");
                scanf("%d",&pos);
                head = DeleteAtPos(head,pos);
                break;

            case 9:
                printf("Enter data after which you want to add new data : ");
                scanf("%d",&data);
                printf("Enter new data : \n");
                scanf("%d",&newdata);
                head = InsertNodeAfterData(head,data,newdata);
                break;*/
                

            default:
                printf("Error");
                break;
        }

    }

}
