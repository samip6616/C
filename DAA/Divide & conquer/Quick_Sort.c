#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int Partition(int A[], int l, int r)
{
    int x = l, y = r;
    int p = A[l];

    while (x < y)
    {
        do
        {
            x++;
        }
        while (x <= r && A[x] <= p);

        do
        {
            y--;
        }
        while (A[y] > p);

        if (x < y)
        {
            swap(&A[x], &A[y]);
        }
    }

    A[l] = A[y];
    A[y] = p;

    return y;
}

void QuickSort(int A[], int l, int r)
{
    int p;

    if (l < r)
    {
        p = Partition(A, l, r);

        QuickSort(A, l, p - 1);
        QuickSort(A, p + 1, r);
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

    QuickSort(A, 0, n - 1);

    printf("Sorted array in ascending order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}
