#include<stdio.h>
#include<string.h>
#define MAX 5

typedef struct node{
    int e_id;
    char name[30];
    int e_salary;
}node;

node n1[MAX];

int front = -1;
int rear = -1;


void Enqueue(int e_id,char name[],int e_salary){
    if((rear + 1) % MAX == front){
        printf("Queue is full\n");
    }
    
    rear = (rear + 1) % MAX;
    n1[rear].e_id = e_id;
    strcpy(n1[rear].name,name);
    n1[rear].e_salary = e_salary;

    if(front == -1){
        front = rear;
    }

    printf("Node Added Successfully\n");
}


void dequeue(){
    if(front == -1){
        printf("Queue is empty");
    }

    if(front == rear){
        front = -1;
        rear = -1;
    }
    front = (front + 1) % MAX;
    
    printf("Removed Node : 1.id : %d\n 2.name : %s\n 3.salary : %d\n",n1[front].e_id,n1[front].name,n1[front].e_salary);
}

void display(){
    int trav = front;
     while(trav!=(rear==front)){
        printf("%d",n1[trav].e_id);
        printf("%-29s",n1[trav].name);
        printf("%d",n1[trav].e_salary);
        trav = (trav + 1) % MAX;
     }
}
int main(){
    
    return 0;
}