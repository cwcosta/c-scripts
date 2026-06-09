#include<stdio.h>

int main(){
    int i,idx;

    int arr[10];
    idx = 14;
    arr[idx] = 6;

    printf("arr[%d] = %d\n",idx,arr[idx]);

    return 0;
}