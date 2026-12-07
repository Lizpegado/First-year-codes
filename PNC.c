#include<stdio.h>
int pnc(int n);
int main()
{
    int n,i,r;
    printf("enter the value of n and r: ");
    scanf("%d %d",&n,&r);
    printf("The value of nCr is: %d",pnc(n)/(pnc(r)*pnc(n-r)));
    printf("\nThe value of nPr is: %d",pnc(n)/pnc(n-r));
    return 0;
}
int pnc(int n)
{
    int i,fact=1;
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
