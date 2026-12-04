#include <stdio.h>
void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
void moveZeros(int arr[], int size){
    int left=0,right=0;
    while(right<size){
        if(arr[right]!=0){
            swap((arr+left),(arr+right)); 
            left++;
        }
        right++;
    }
}
int main()
{
    int n,i;
    printf("Enter size: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Size cannot be 0 or negative");
        return 1;
    }
    int arr[n];
    printf("Enter array elements: \n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    moveZeros(arr,n);
    printf("Array after moving all zeros to the end: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}