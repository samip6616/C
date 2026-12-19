#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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

int RandPartition(int A[], int l, int r)
{
    int k = l + rand() % (r - l + 1);

    swap(&A[l], &A[k]);

    return Partition(A, l, r);
}

void RandQuickSort(int A[], int l, int r)
{
    int m;

    if (l < r)
    {
        m = RandPartition(A, l, r);

        RandQuickSort(A, l, m - 1);
        RandQuickSort(A, m + 1, r);
    }
}

int main()
{
    int A[100], n, i;

    srand(time(NULL));

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    RandQuickSort(A, 0, n - 1);

    printf("Sorted array in ascending order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}
