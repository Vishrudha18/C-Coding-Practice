#include <stdio.h>

int main()
{
    int pageTable[] = {5, -1, 8, -1};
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

    if(frameNumber == -1)
    {
        printf("Page Fault\n");
    }
    else
    {
        printf("Page is present in Frame %d",frameNumber);
    }
    return 0;
}