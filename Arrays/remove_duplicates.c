#include <stdio.h>
void removeDuplicates(int arr[], int visited[],int size);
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
    int visited[n];
    printf("Enter array elements\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
        visited[i]=0;
    }

    removeDuplicates(arr, visited, n);
}

void removeDuplicates(int arr[], int visited[],int size)
{
    int i,j;
    printf("Array after eliminating duplicates: ");
    for(i=0;i<size;i++){
        if(visited[i]==1){
            continue;
        }
        for(j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
                visited[j]=1;
            }
        }
        printf("%d ",arr[i]);
    }
}