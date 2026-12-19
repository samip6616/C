#include <stdio.h>

void Swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Heapify(int A[], int i, int n)
{
    int largest = i;
    int left = 2 * i;
    int right = 2 * i + 1;

    if (left <= n && A[left] > A[largest])
        largest = left;

    if (right <= n && A[right] > A[largest])
        largest = right;

    if (largest != i)
    {
        Swap(&A[i], &A[largest]);

        Heapify(A, largest, n);
    }
}

void BuildHeap(int A[], int n)
{
    int i;

    for (i = n / 2; i >= 1; i--)
    {
        Heapify(A, i, n);
    }
}

void HeapSort(int A[], int n)
{
    int i;

    BuildHeap(A, n);

    for (i = n; i >= 2; i--)
    {
        Swap(&A[1], &A[i]);

        n = n - 1;

        Heapify(A, 1, n);
    }
}

int main()
{
    int A[101], n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 1; i <= n; i++)
    {
        scanf("%d", &A[i]);
    }

    HeapSort(A, n);

    printf("Sorted array in ascending order:\n");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}
