#include <stdio.h>
int A[100];
void Merge(int A[], int l, int m, int r){
    int i = l;
    int j = m;
    int k = l;
    int B[100];
    while (i < m && j <= r) {
        if (A[i] < A[j]) {
            B[k] = A[i];
            i++;
        } else {
            B[k] = A[j];
            j++;
        }
        k++;
    }
    while (i < m) {
        B[k] = A[i];
        i++;
        k++;
    }
    while (j <= r) {
        B[k] = A[j];
        j++;
        k++;
    }
    for (i = l; i <= r; i++) {
        A[i] = B[i];
    }
}
void MergeSort(int A[], int l, int r) {
    int m;
    if (l < r) {
        m = (l + r) / 2;
        MergeSort(A, l, m);
        MergeSort(A, m + 1, r);
        Merge(A, l, m + 1, r);
    }
}
int main() {
    int n, i;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    MergeSort(A, 0, n - 1);
    printf("Sorted array in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    return 0;
}
