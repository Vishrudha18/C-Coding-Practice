#include <stdio.h>
int missingNumber(int arr[], int size, int actualsum);

int main()
{
    int n,i,actualsum=0;
    
    printf("Enter size: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Size cannot be 0 or negative");
        return 1;
    }

    int arr[n];
    printf("Enter array elements:\n");
    for(i=0;i<n-1;i++){
        scanf("%d",&arr[i]);
        actualsum+=arr[i];
    }

    int missing_num=missingNumber(arr, n, actualsum);
    printf("Missing Number: %d",missing_num);
}

int missingNumber(int arr[], int size, int actualsum)
{
    int expectedsum=0;

    for(int i=1;i<=size;i++){
        expectedsum+=i;
    }
    int result=expectedsum-actualsum;
    return result;
}