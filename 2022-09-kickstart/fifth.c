#include<stdio.h>
#include<math.h>
void main()
{
  int t;
  scanf("%d",&t);
  int a,b;
  int i,j;
  int n;
  int temp_sum = 0;
  int k;
  int count = 0;
  int turn = 0;
  while(t--)
  {    turn++;
        count = 0;
      scanf("%d%d%d%d",&a,&b,&n,&k);
      for(i = 1;i<=n;i++)
      {
         for(j = 1;j<=n;j++)
         {  if(i == j)
         {
            continue;
         }
             temp_sum = (int)(pow(i,a)+pow(j,b));

             if(temp_sum%k == 0)
             { 
                //  printf("Pair (%d,%d) for k = %d",i,j,k);
                 count++;
             }
             
         }
      }
      printf("Case #%d: %d\n",turn,count);
  }
}