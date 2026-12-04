/* Practical 23: Find all duplicate elements in an array */
#include <stdio.h>

int main()
{
    int arr[100], n, i, j, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        int seenBefore = 0, count = 1;
        for (j = 0; j < i; j++)
            if (arr[j] == arr[i]) { seenBefore = 1; break; }
        if (seenBefore)
            continue;
        for (j = i + 1; j < n; j++)
            if (arr[j] == arr[i])
                count++;
        if (count > 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
