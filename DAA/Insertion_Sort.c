#include <stdio.h>
void Insertion(int A[], int n)
{
    int i, j, temp;

    for (i = 1; i < n; i++)
    {
        temp = A[i];
        j = i - 1;

        while (j >= 0 && A[j] > temp)
        {
            A[j + 1] = A[j];
            j = j - 1;
        }

        A[j + 1] = temp;
    }
}

int main()
{
    int A[100], n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    Insertion(A, n);

    printf("Sorted array in ascending order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}