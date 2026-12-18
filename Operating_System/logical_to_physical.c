#include <stdio.h>

int main()
{
    int pageSize = 1024;
    int virtualAddress = 5000;

    int pageTable[] = {5, 2, 8, 1};

    int size_of_pageTable = sizeof(pageTable)/sizeof(pageTable[0]);

    int pageNumber = virtualAddress / pageSize;

    int offset = virtualAddress % pageSize;

    if(pageNumber >= size_of_pageTable)
    {
        printf("Invalid virtual address\n");
    }

    else
    {
        int frameNumber = pageTable[pageNumber];

        int physicalAddress = (frameNumber * pageSize) + offset;

        printf("Page Number : %d\n", pageNumber);
        printf("Offset : %d\n", offset);
        printf("Frame Number : %d\n", frameNumber);
        printf("Physical Address : %d\n",physicalAddress);
    }

    return 0;
}