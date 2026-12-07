#include<stdio.h>  

void selctionsort(int arr[],int n){
    int minindex ;
    int temp;
    for(int i= 0;i<n;i++){
        minindex = i;
        for(int j = i+1;j<n;j++){
            if(arr[minindex] > arr[j]){
                minindex = j;
            }   
        }
            temp = arr[i];
            arr[i] = arr[minindex];
            arr[minindex] = temp;
    }

}

int main(void){
    int arr[5] = {64,25,12,22,11};
    selctionsort(arr,5);
    for(int i = 0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}


/*
    void selectionsort(int arr[],int n){
    int minindex , temp;
        for(int i = 0;i<n;i++){
            minindex = i;
            for(int j = 1;j<n;j++){
                if(arr[mininex] > arr[j]){
                    minindex = j;    
                }
            }
                temp = arr[i];
                arr[i] = arr[minindex];
                arr[minindex] = arr[i];
        }    
    }    
*/