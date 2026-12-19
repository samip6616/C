#include <stdio.h>
void fibonacci(int n)
{
    int first = 0, second = 1;
    int temp, i = 3;
    if (n >= 1)
        printf("%d ", first);
    if (n >= 2)
        printf("%d ", second);
    while (i <= n)
    {
        temp = first + second;
        first = second;
        second = temp;

        printf("%d ", temp);
        i++;
    }
}
int main(){
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    fibonacci(n);
    return 0;
}