#include<stdio.h>
#include<stdlib.h>
int n;
int k ;
 int *arr;
void ip(){
   arr = (int*) (malloc(sizeof(int) * n));
    printf("Enter array size : ");
    scanf("%d",&n);

    printf("enter array elements  : ");
    for(int i = 0 ;i< n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter k : ");
    scanf("%d",&k);
}

void swap(int *a,int *b){
    int temp ;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int flag = 0;
    int count = 0;
    printf("Enter ip\n");
    ip();
    printf("input entered successfully\n");
    int b ;
    for( int i = 0;i< n ;i++){
        printf("inside for\n");
        if(arr[i] <= k && arr[i+1]<=k)
        {
            if(arr[i] > k){
                flag = 1;
            }
            continue;
        }

        else{
            if(flag == 1){
                for(int i = i+1;i<n)
            }
        }
    }

    printf("no of swaps : %d",count);
    return 0;
}