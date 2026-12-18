#include <stdio.h>

int main()
{
    int pageTable[] = {3, 7, 1, 5, 9};
    int size_of_pageTable = sizeof(pageTable)/sizeof(pageTable[0]);

    int pageNumber;
    printf("Enter page number: ");
    scanf("%d",&pageNumber);

    if(pageNumber >= size_of_pageTable || pageNumber < 0)
    {
        printf("Invalid page number\n");
        return 1;
    }

    int frameNumber = pageTable[pageNumber];
    printf("Frame number: %d",frameNumber);
    return 0;
}