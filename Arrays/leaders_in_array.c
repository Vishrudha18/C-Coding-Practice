#include <stdio.h>
void checkLeader(int arr[], int n);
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
    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    checkLeader(arr, n);
}

void checkLeader(int arr[], int n){
    int i,j;
    int leader,index;
    for(i=0;i<n;i++){
        if(i!=index){
            continue;
        }
        for(j=i+1;j<n;j++){
            if(arr[i]<arr[j]){
                leader=arr[j];
                index=j;
            }
        }
        printf("%d ",leader);
    }
}