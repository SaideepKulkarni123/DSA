#include<stdio.h>

int binary_s(int nums[],int target,int n)
{
    int mid,low,high;

    while(low<=high){

    mid = low + (high - low)/2  ;

    low = 0;
    high = n - 1;

    if(target == nums[mid]){
        printf("Target found at : ");
        return mid;
    }

    else if(target > nums[mid]){
        low = mid + 1;
    }

    else if(target < nums[mid]){
        high = mid - 1;
    }
    
  }
  return -1;
}

int main(){
    int arr[5] = {0,5,10,25,50};
    int res = binary_s(arr,50,5);
    printf("%d",res);
    return 0;
}