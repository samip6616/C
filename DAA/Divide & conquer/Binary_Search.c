#include <stdio.h>
int BinarySearch(int a[], int l, int r, int key)
{
    int m;
    if (l <= r)
    {
        m = (l + r) / 2;
        if (key == a[m])
            return m;

        else if (key < a[m])
            return BinarySearch(a, l, m - 1, key);

        else
            return BinarySearch(a, m + 1, r, key);
    }
    else
        return -1;
}
int main() {
    int a[100], n, key, result, i;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter array elements in sorted order:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    result = BinarySearch(a, 0, n - 1, key);
    if (result == -1)
        printf("Search Un-successful");
    else
        printf("Search Successful at index %d", result);

    return 0;
}
