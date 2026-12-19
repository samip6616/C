#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
// Partition function
int Partition(int A[], int l, int r)
{
    int p = A[r];
    int x = l - 1;
    int j;

    for (j = l; j < r; j++)
    {
        if (A[j] <= p)
        {
            x++;
            swap(&A[x], &A[j]);
        }
    }

    swap(&A[x + 1], &A[r]);

    return x + 1;
}
// Randomized Partition
int RandPartition(int A[], int l, int r)
{
    int k = l + rand() % (r - l + 1);

    swap(&A[k], &A[r]);

    return Partition(A, l, r);
}
// Randomized Selection
int RandSelect(int A[], int l, int r, int i)
{
    int p, k;

    if (l == r)
        return A[l];

    p = RandPartition(A, l, r);

    k = p - l + 1;

    if (i == k)
        return A[p];

    else if (i < k)
        return RandSelect(A, l, p - 1, i);

    else
        return RandSelect(A, p + 1, r, i - k);
}
int main()
{
    int A[100], n, i, result;

    srand(time(NULL));

    printf("Enter the size of array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter the position of smallest element: ");
    scanf("%d", &i);

    if (i < 1 || i > n)
    {
        printf("Invalid position");
        return 0;
    }

    result = RandSelect(A, 0, n - 1, i);

    printf("The %dth smallest element is: %d", i, result);

    return 0;
}
