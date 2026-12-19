#include<stdio.h>
int GCD(int m, int n)
{
    if(m==0)
        return n;
    else if(n==0)
        return m;
    else{
        while(n!=0)
        {
            int r = m % n;
            m = n;
            n = r;
        }
    return m;
    }
}
int main()
{
    int m,n;
    printf("Enter two numbers to find GCD: ");
    scanf("%d %d",&m,&n);
    printf("GCD of %d and %d is %d",m,n,GCD(m,n));
    return 0;
}
