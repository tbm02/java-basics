#include <stdio.h>
int steps= 0;
void count();

void main()
{       int arr[]={2,1,3,2,4};
        int sum[5];
        int links[5];
        int links_[10];
        int i = 0;
        int j = 0;
        int k = 0;
        int m = 0;
        for( i = 0;i<5;i++)
        {
            sum[i]=i+arr[i];
        }
        for(i = 0;i<5;i++)
        {
            printf("%d\n",sum[i]);
        }
        for( i = 0;i<4;i++)
        {
           if(sum[i]>=4)
           {
               links[k++]=i;
           }
        }

        for( i = 0;i<k;i++)
        {
            printf("%d\n",links[i]);
        }
        for( i = 0;i<k;i++)
        {   printf("checking for %d\n",links[i]);
            for( j = 0;j<links[i];j++)
            {   
                if(sum[j]>=links[i])
                {
                    links_[m++] = j;
                    
                }
            }
        }
        for( i = 0;i<m;i++)
        {
            printf("%d\n",links_[i]);
        }

}