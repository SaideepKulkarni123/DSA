#include<stdio.h>
#include"3_Sort.h"

int main(){
    int choice,n;

    while(1){
       
        printf("Enter Choice 1.Bubble sort\n 2.\n 3.\n");
        scanf("%d",&choice);

        switch ((choice))
        {
        case 1:
            accept(&n);
            Bubble_sort(arr,n);
           
            break;

        case 2:
            accept(&n);
            Insertion_sort(arr,n);
            break;
        
        default:
            printf("Error");
            break;
        }
    }
    return 0;
}