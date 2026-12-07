#include<stdio.h>
#include<stdlib.h>
#define MAX 100

  int* arr;
void accept(int *n){

    printf("Length of array\n : ");
    scanf("%d",n);

    arr = malloc((*n)*sizeof(int));

    printf("Enter Array Element\n : ");

    for(int i = 0;i<(*n);i++){
        scanf("%d",&arr[i]);
    }

}

 void Bubble_sort(int arr[],int n){
    int temp;
    for(int i = 0;i<n;i++){
        for(int j = 1;j<n;j++){
            if(arr[j] < arr[j-1]){
                temp = arr[j-1];
                arr[j-1] = arr[j];
                arr[j] = temp;
            }
        }
    }
     printf("Sorted Array using bubble sort : ");
    for(int i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
 }

 void Insertion_sort(int arr[],int n){
    for(int i = 1;i<n;i++){
        int key = arr[i];
        int j = i - 1;
        while(j>=0 && key<arr[j]){
            arr[j+1] = arr[j];
            j = j - 1;
        }
        arr[j+1] = key;
    }

    printf("Sorted Array using insertion sort : ");
    for(int i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

 }

void Selection_sort(int arr[],int n){
	int temp,minindex;
	for(int i = 0;i<n;i++){
		minindex = i;
		for(int j = i+1;j<n;j++){
			if(arr[minindex] > arr[j]){
				minindex = j;
			}
		}

		temp = arr[minindex];
		arr[minindex] = arr[i];
		arr[i] = temp;
	}

	for(int i = 0;i<n;i++){
		printf("%d\n",arr[i]);
	}
}		
 
