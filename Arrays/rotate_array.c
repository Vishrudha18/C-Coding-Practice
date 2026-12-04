#include <stdio.h>
void rightRotateArray(int arr[], int n, int k);
int main()
{
    int n,i,k;
    printf("Enter the size: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Size cannot be 0 or positive");
        return 1;
    }
    printf("Enter the count of elements to be rotated: ");
    scanf("%d",&k);
    k%=n;
    int arr[n];
    printf("Enter array elements\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    rightRotateArray(arr, n, k);

    printf("Array after rotation: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}

void rightRotateArray(int arr[], int n, int k)
{
    int i,j,temp;
    for(i=0;i<k;i++){
        temp=arr[n-1];
        for(j=n-1;j>0;j--){
            arr[j]=arr[j-1];
        }
        arr[0]=temp;
    }
}