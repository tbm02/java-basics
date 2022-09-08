#include<stdio.h>
void main()
{
    int t;
    int n;
    int p;
    int c1,c2;
    int cc1,cc2 = 0;
    int turn = 0;
    int temp = 0;
    scanf("%d",&t);
    int i = 0;
    while(t--)
    {   
        cc1 = 0;
        cc2 = 0;
        turn++;
        
        scanf("%d",&n);
        int array[2*n];
        
        for(i = 0;i<2*n;i++)
        {
            scanf("%d",&array[i]);
        }
        scanf("%d",&p);
        int city[p];
        for(i = 0;i<p;i++)
        {
            scanf("%d",&city[i]);
        }
        // for(i = 0;i<p;i++)
        // {
        //     printf("%d",city[i]);
        // }
        
        printf("Case #%d: ",turn);
        // scanf("%d%d",&c1,&c2);
        for(int j = 0;j<p;j++)
        {
            temp = 0;
        for(i = 0;i<2*n;i+=2)
        {   
            // printf("City[j = %d]",city[j]);
            if(array[i]<=city[j] && array[i+1]>=city[j])
            {   
                // printf("Inside printf");
                temp++;
            }
            // if(array[i]<=c2 && array[i+1]>=c2)
            // {
            //     cc2++;
            // }
        }
        printf("%d ",temp);
        }
    //  printf("Case #%d: %d %d",turn,cc1,cc2);   
    }
    
}