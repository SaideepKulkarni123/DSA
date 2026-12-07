#include<stdio.h>

int k = 1;
int removeDuplicates(int *arr, int n){
  for(int i = 1;i<n;i++){
    if(arr[i-1] != arr[i]){
        k++;
    }
  }
  return k;
}

int main(){
    int res;
    int arr[] = {5, 5, 5, 5};
    res = removeDuplicates(arr,4);
    printf("%d",res);
    return 0;
}