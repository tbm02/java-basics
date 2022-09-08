#include<stdio.h>
#include<string.h>
void move(int [][100],char ,int*,int*);
void print(int [][100],int , int);

void main()
{
    int t;
    int turn ;
    scanf("%d",&t);
    int n;
    int r,c;
    int i , j ;
    int s_r,s_c;
    turn = 0;
    int c_r,c_c;
    char input[1000];
    while(t--)
    {turn ++;
        scanf("%d%d%d%d%d",&n,&r,&c,&s_r,&s_c);
        scanf("%s",input);
        // printf("%s",input);
        int board[r+1][c+1];
        for(i = 1;i<=r;i++)
        {
            for(j = 1;j<=c;j++)
            {  
                board[i][j] = -1;
            }
        }
        // print(board,r,c);
         for(i = 1;i<=r;i++)
        {printf("\n");
            for(j = 1;j<=c;j++)
            {
                printf("%d\t",board[i][j]);
            }
        }

        
        
        c_c = s_c;
        c_r = s_r;
        for(i = 0;i<strlen(input);i++)
        {
            move(board,input[i],&c_r,&c_c);
            if(board[c_r][c_c] != -1)
            {
                move(board,input[i],&c_r,&c_c);


            }
            // print(board,r,c);

        }
        printf("Case #%d: %d %d",turn,c_r,c_c);
        
        
        
    }
}
void move(int board[][100],char c,int* c_r,int* c_c)
{
    switch(c){
    case 'N':*c_r--;
        board[*c_r][*c_c] = 0;
        break;
    case 'S':*c_r++;
        board[*c_r][*c_c] = 0;
        break;
    case 'W':*c_c--;
        board[*c_r][*c_c] = 0;
        break;
    case 'E':*c_c++;
        board[*c_r][*c_c] = 0;
        break;
    default:break;
    }
    
    
}
void print(int* board,int r,int c)
{   int i = 1;
int j =1;
    for(i = 1;i<=r;i++)
        {printf("\n");
            for(j = 1;j<=c;j++)
            {
                printf("%d\t",board[i][j]);
            }
        }
}