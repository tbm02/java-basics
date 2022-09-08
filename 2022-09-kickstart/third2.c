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

    int c_r, c_c;
    char input[1000];
    while (t--)
    {
        turn++;
        scanf("%d%d%d%d%d", &n, &r, &c, &s_r, &s_c);
        scanf("%s", input);
        int *array[r + 1];
        for (i = 1; i < r + 1; i++)
        {
            temp = (int *)calloc(c, sizeof(int));
            array[i] = temp;
        }
        for (i = 1; i < r + 1; i++)
        {
            // printf("\n");
            temp = array[i];
            // printf("row adress are %d\n",array[i]);
            for (j = 1; j < c + 1; j++)
            {   
                // printf("temp has %d\n",temp);
                // temp_value = temp;
                if(i == s_r && j == s_c)
                {   
                    // printf("doing 0 for %d & %d\n",i,j);
                    *temp = 0;
                }
                else{
                    // printf("doing 1 for %d & %d\n",i,j);
                *temp = -1;
                }
                temp = temp + 1;

                // printf("%d\t",*temp_value);
            }
        }
        c_r = s_r;
        c_c = s_c;
        // temp = array[c_r];
        // // temp = temp + c_c -2;
        // // temp = temp;
        // temp[ = 0;
        // print(array, r, c, &c_r, &c_c);

        for (i = 0; i < strlen(input); i++)
        {
           move(array,final,r, c, input[i], &c_r, &c_c);
            // printf("\n");
            // print(array, r, c, &c_r, &c_c);
        }
        
        // for(i = 0;i<2;i++)
        // {
        //     printf("%d \n",final[i]);
        // }
        printf("Case #%d:%d %d\n",turn,final[0],final[1]);
    }
}
// void move()
// {

// }
// void print(int *a[], int r, int c, int *c_r, int *c_c)
// {
//     int *temp;
//     int i = 0;
//     int j;
//     int row_count = 0;
//     int column_count = 0;
//     // printf("cr = %d and cc = %d\n",*c_r,*c_c);

//     for (i = 1; i < r + 1; i++)
//     {
//         printf("\n");
//         row_count++;
//         column_count = 0;
//         temp = a[i];

//         for (j = 1; j < c + 1; j++)
//         {
//             column_count++;
//             // printf("cr = %d and cc = %d\n",*c_r,*c_c);
//             if (row_count == *c_r && column_count == *c_c )
//             {
//                 // *temp = 0;
//                 printf("*\t");
//             }
//             else
//             {
//                 printf("%d\t", *temp);
//                 temp += 1;
//             }
//         }
//     }
// }

void move(int *a[], int final[],int r, int c, char ch, int *c_r, int *c_c)
{
    int column, row;
    int i,j;
    int *temp;
    // int array[r+1][c+1];
    // int ans[2];
    int *ans_ret;
        
    
    column = *c_c;
    // printf("%d %d\n",*c_r,*c_c);
    row = *c_r;
    //    int * temp ;
    // printf("%c",ch);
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
    // printf("\nans is %d %d\n",*c_r,*c_c);
    final[0] = *c_r;
    final[1] = *c_c;

    // return &ans[0];
}