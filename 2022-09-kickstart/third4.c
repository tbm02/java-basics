#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// void print(int *[], int r, int c, int *, int *);
// void move(int *[], int, int, char, int *, int *);
void main()
{
    int t;
    int turn;
    scanf("%d", &t);
    int n;
    int r, c;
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
        // printf("\n");
        scanf("%d%d%d%d%d", &n, &r, &c, &s_r, &s_c);
        scanf("%s", input);
        int array[r+2][c+2];
        for(i = 1;i<r+1;i++)
        {
            for(j = 1;j<c+1;j++)
            {
                if(i==s_r && j == s_c)
                {
                    array[i][j] = 0;
                }
                else{
                    array[i][j] = -1;
                }
            }
        }
        // for(i = 1;i<r+1;i++)
        // {   printf("\n");
        //     for(j = 1;j<c+1;j++)
        //     {
        //         printf("%d\t",array[i][j]);
        //     }
        // }
        c_r = s_r;
        c_c = s_c;
        for(i = 0;i<strlen(input);i++)
        {
         switch (input[i])
         {
         case 'E':
            c_c++;

            while (array[c_r][c_c] == 0)
            {
                c_c++;
            }
            array[c_r][c_c] = 0;
            // (array[c_r][c_c] == 0)
            // {
            //     c_c++;
            // }
            // /* code */
            break;
            case 'W':
            c_c--;

            while (array[c_r][c_c] == 0)
            {
                c_c--;
            }
            array[c_r][c_c] = 0;
         break;
         case 'N':
            c_r--;

            while (array[c_r][c_c] == 0)
            {
                c_r--;
            }
            array[c_r][c_c] = 0;
            break;
            case 'S':
            c_r++;

            while (array[c_r][c_c] == 0)
            {
                c_r++;
            }
            array[c_r][c_c] = 0;
            break;
         
         
         
         default:
            break;
         }
        
    }
    printf("Case #%d: %d %d\n",turn,c_r,c_c);
    }
}
//  switch(instructions.charAt(i))
    //     {
    //         case 'E':
    //             do{
    //                 array[Cr][Cc] = 0;

    //             }while(array[Cr][++Cc] == 0);
                
    //             break;
    //         case 'W':
    //             do{
    //                 array[Cr][Cc] = 0;

    //             }while(array[Cr][--Cc] == 0);
    //             break;
    //         case 'N':
    //             do{
    //                 array[Cr][Cc] = 0;

    //             }while(array[--Cr][Cc] == 0);
    //             break;
    //         case 'S':
    //             do{
    //                 array[Cr][Cc] = 0;

    //             }while(array[++Cr][Cc] == 0);
    //             break;
            
    //         default:
    //             break;
            
    //     }
    //   }