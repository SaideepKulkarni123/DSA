#include<stdio.h>

    // void insertion_sort(int arr[],int n){
    //     int key,j;
    //     for(int i = 1;i<n;i++){
    //         key = arr[i];
    //         j = i - 1;

    //         while( j >= 0 && arr[j]>key){
    //             arr[j+1] = arr[j];
    //             j--;
    //         }
    //         arr[j+1] = key;
    //     }
    // }

            void sort(int arr[],int n){
            int cnt = 0;
                int cnt1 = 0;
                    int cnt2 = 0;
            for(int i = 0;i<n;i++){
                if(arr[i] == 0){
                    cnt += 1;
                
                }
                else if(arr[i] == 1){
                    cnt1+= 1;
                
                }
                else{
                    cnt2+=1;   
                }
            }

            cnt1 = cnt1+cnt;
            cnt2 = cnt2 + cnt1;
            for(int i = 0;i<n;i++){
                if(i<cnt){
                    arr[i] = 0;
                }

                if(i>=cnt && i<cnt1){
                    arr[i] = 1;
                }

                if(i>=cnt1 &&  i<cnt2){
                    arr[i] = 2;
                }
            }
        
        } 

int main()
{
    int arr[5] = {2, 0, 1, 2, 1};
    sort(arr,5);
    for(int i = 0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}

/*
    void sort(int arr[],int n){
        int cnt = 0;
            int cnt1 = 0;
                int cnt2 = 0;
        for(int i = 0;i<n;i++){
            if(arr[i] == 0){
                cnt++;
            }
            else if(arr[i] == 1){
                cnt1++;
            }
            else{
                cnt2++;
            }

            if(i<cnt){
                arr[i] = 0;
            }

            if(i>=cnt && i<cnt1){
                arr[i] = 1;
            }

             if(i>=cnt1 && i<cnt2){
                arr[i] = 1;
            }
        }

        
    } 

*/