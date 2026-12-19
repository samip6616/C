#include <stdio.h>
void Linear_Search(int A[], int n, int key)
{
    int flag = 0;
    for (int i = 0; i < n; i++)
    {
        if (A[i] == key)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
        printf("Search Successful");
    else
        printf("Search Un-successful");
}
int main()
{
    int A[100], n, key;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    Linear_Search(A, n, key);
    return 0;
}