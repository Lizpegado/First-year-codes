#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a1[n],a[n],sum[n];
    printf("Enter the elements of the first array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a1[i]);     
    }
    printf("Enter the elements of the second array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        sum[i]=a1[i]+a[i];
    }
    printf("The sum of the arrays is: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",sum[i]);
    }
    return 0;
}
