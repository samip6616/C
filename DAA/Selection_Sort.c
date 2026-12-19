#include <stdio.h>
void Selection_sort(int A[], int n)
{
    int i, j, least, p, temp;

    for (i = 0; i < n - 1; i++)
    {
        least = A[i];
        p = i;

        for (j = i + 1; j < n; j++)
        {
            if (A[j] < least)
            {
                least = A[j];
                p = j;
            }
        }

        // Swapping elements
        temp = A[i];
        A[i] = A[p];
        A[p] = temp;
    }
}
int main() {
    int A[100], n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    Selection_sort(A, n);

    printf("Sorted array in ascending order:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}