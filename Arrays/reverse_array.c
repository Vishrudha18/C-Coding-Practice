#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

void reverseArray(int arr[],int size){
    int left=0;
    int right=size-1;
    while(left<right){
        swap((arr+left),(arr+right));
        left++;
        right--;
    }
}

int main(){
    int n,i;
    printf("Enter the size: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Size cannot be negative");
        return 1;
    }
    int arr[n];
    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    reverseArray(arr,n);
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}