#include<stdio.h>
void main()
{
    
    int t;
    scanf("%d",&t);
    int n;
    int m;
    int array[100000];
    int i;
    int sum;
    int count = 0;
    int remaining;
    while(t--)
    
    {   sum = 0;
        count++;
        scanf("%d%d",&n,&m);
        for(i =0 ;i<n;i++)
        {
            scanf("%d",&array[i]);
            sum += array[i];
        }
        remaining = sum % m;
        printf("Case #%d: %d",count,remaining);
        
        
        
    }
}