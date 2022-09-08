#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// void print(int *[], int r, int c, int *, int *);
void move(int *[], int [],int, int, char, int *, int *);
void main()
{
    int t;
    int turn;
    scanf("%d", &t);
    int n;
    int r, c;
    int final[2];
    int * ans;
    int i, j;
    // int *temp_value;
    int s_r, s_c;
    turn = 0;
    int *temp;
    int * temp_row;
    int *array[100000];
        

    int c_r, c_c;
    char input[1000];
    while (t--)
    {
        turn++;
        

        scanf("%d%d%d%d%d", &n, &r, &c, &s_r, &s_c);
        // int *array = (int *)calloc(r,sizeof(int*));
        scanf("%s", input);
        for (i = 1; i < r + 1; i++)
        {
            temp = (int *)calloc(c, sizeof(int));
            array[i] = temp;
        }
        for (i = 1; i < r + 1; i++)
        {
            temp = array[i];
            for (j = 1; j < c + 1; j++)
            {   
                if(i == s_r && j == s_c)
                {  
                    //  printf("Assigning values %d %d\n",i,j);
                    *temp = 0;
                }
                else{
                   *temp = -1;
                }
                temp = temp + 1;

                }
        }
        c_r = s_r;
        c_c = s_c;
       
        for (i = 0; i < strlen(input); i++)
        {
           move(array,final,r, c, input[i], &c_r, &c_c);
            }
        
        printf("\nCase #%d: %d %d\n",turn,final[0],final[1]);
        // for(i = 1;i<r + 1;i++)
        // {
        //     free(array[i]);
        // }
        // free(*array[0]);
    }
}

void move(int *a[], int final[],int r, int c, char ch, int *c_r, int *c_c)
{
    int column, row;
    int i,j;
    int *temp;
    int *ans_ret;
        
    
    column = *c_c;
    row = *c_r;
    switch (ch)
    {
    case 'E':
        

        column++;
        *c_c = column;
        temp = a[row];
        temp = temp+(column) - 1;
        
        if(*temp == 0)
        {
            move(a,final,r,c,ch,c_r,c_c);
        }
        else{
            *temp = 0;
        }
        
        break;
    case 'W':
        

        column--;
        *c_c = column;
        temp = a[row];
        temp = temp+(column) -1;
        
        if(*temp == 0)
        {
            move(a,final,r,c,ch,c_r,c_c);
        }
        else{
            *temp = 0;
        }
        
        break;
    case 'N':

        

        row--;
        *c_r = row;
        temp = a[row];
        temp = temp+(column) -1;
       
        if(*temp == 0)
        {
            move(a,final,r,c,ch,c_r,c_c);
        }
        else{
            *temp = 0;
        }
        
         break;
    case 'S':
        

        row++;
        *c_r = row;
        temp = a[row];
        temp = temp+(column) -1;
        
        if(*temp == 0)
        {
            move(a,final,r,c,ch,c_r,c_c);
        }
        else{
            *temp = 0;
        }
        
       
        // *c_r = row;
        break;
    default:
        break;
    }
    final[0] = *c_r;
    final[1] = *c_c;

    }