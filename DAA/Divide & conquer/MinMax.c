#include <stdio.h>
int A[100];
void MinMax(int l, int r, int *min, int *max) {
    int mid;
    int min1, max1;
    if (l == r) {
        *min = *max = A[l];
    } else if (l == r - 1) {
        if (A[l] < A[r]) {
            *max = A[r];
            *min = A[l];
        } else {
            *max = A[l];
            *min = A[r];
        }
    } else {
        // Divide the problem
        mid = (l + r) / 2;
        // Solve the subproblems
        MinMax(l, mid, min, max);
        MinMax(mid + 1, r, &min1, &max1);
        // Combine the solutions
        if (max1 > *max)
            *max = max1;
        if (min1 < *min)
            *min = min1;
    }
}
int main() {
    int n, i, min, max;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    MinMax(0, n - 1, &min, &max);
    printf("Minimum element = %d\n", min);
    printf("Maximum element = %d\n", max);
    return 0;
}
