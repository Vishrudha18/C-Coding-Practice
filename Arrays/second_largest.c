#include <stdio.h>
#include <limits.h>
int main(){
    int n,i;
    printf("Enter size: ");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int largest=INT_MIN; //Works for negative and positive integer arrays
    int sec_largest=INT_MIN;
    for(i=0;i<n;i++){
        if(arr[i]>largest){
            sec_largest=largest;
            largest=arr[i];
        }
        else if(arr[i]>sec_largest && arr[i]!=largest){
            sec_largest=arr[i];
        }
    }
    if(sec_largest!=INT_MIN){
        printf("Largest: %d\nSecond largest: %d",largest,sec_largest);
    }
    else{
        printf("No second largest element");
    }
    
}