#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void main()
{
    int t;
    scanf("%d",&t);
    int n;
    int r,c;
    int s_r,s_c;
    int c_r,c_c;
    int i,j;
    int turn = 0;
    
    while (t--)
    {   char input[1000];
        scanf("%d%d%d%d%d",&n,&r,&c,&s_r,&s_c);
        scanf("%s",input);
        int *array[r+1];
        int **temp;
        // printf("%d",sizeof(int));
        for(i = 1;i<r+1;i++)
        {
            *temp = (int *)calloc(c,sizeof(int ));
            array[i] = *temp;

        }
        for(i = 1;i<r+1;i++)
        {    temp = array[i];
            printf("\n");
            // printf("%d\t",sizeof(**temp));
            for(j = 1;j<c+1;j++)
            {   
                printf("%d\t",**temp);
                temp = temp + 1;


            }
        }
    }
    

}