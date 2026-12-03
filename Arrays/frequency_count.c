#include <stdio.h>
int main()
{
    int n, i, j, count;
    printf("Enter size: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid array size");
        return 1;
    }
    int arr[n];
    int visited[n];
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    // Count frequency of each distinct element
    for (i = 0; i < n; i++)
    {
        // Skip already counted elements
        if (visited[i] == 1)
        {
            continue;
        }
        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d occurs %d times\n", arr[i], count);
    }
}
