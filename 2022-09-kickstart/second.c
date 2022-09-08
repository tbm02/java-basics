// #include <stdio.h>
// int check(long long int[], long long int, long long int);
// void main()
// {
//     int t;
//     scanf("%d", &t);
//     long long int count = 0;
//     long long int n;
//     int turn = 0;
//     // int array[300000];
//     long long int i;
//     while (t--)
//     {
//         turn++;
//         count = 0;
//         scanf("%lld", &n);
//         long long int array[n];
//         for (i = 0; i < n; i++)
//         {
//             scanf("%lld", &array[i]);
//         }
//         for (i = 0; i < n; i++)
//         {
//             // printf("%d",check(array,n,i));

//             if ((i == 0 || check(array, n, i)))
//             {
//                 if (i == n - 1)
//                 {
//                     count++;
//                 }
//                 else if (array[i] > array[i + 1])
//                 {
//                     count++;
//                 }
//             }
//         }
//         printf("Case #%d: %lld\n", turn, count);
//     }
// }
// int check(long long int array[], long long int n, long long int l)
// {
//     long long int i = 0;
//     long long int count = 0;
//     for (i = 0; i < l; i++)
//     {
//         if (array[i] < array[l])
//         {
//             count++;
//         }
//         else
//         {
//             break;
//         }
//     }
//     // printf("%d\n",count);
//     if (count < l )
//     {
//         return 0;
//     }
//     else
//     {
//         return 1;
//     }
// }


#include <stdio.h>
long long int maxf(long long int[],long long int);
// int check(long long int[], long long int, long long int);
void main()
{
    int t;
    scanf("%d", &t);
    int max;
    long long int count = 0;
    long long int n;
    int turn = 0;
    // int array[300000];
    long long int i;
    while (t--)
    {
        turn++;
        count = 0;
        scanf("%lld", &n);
        long long int array[n];
        for (i = 0; i < n; i++)
        {
            scanf("%lld", &array[i]);
        }
        for (i = 0; i < n; i++)
        {
            // printf("%d",check(array,n,i));

        //     if ((i == 0 || check(array, n, i)))
        //     {
        //         if (i == n - 1)
        //         {
        //             count++;
        //         }
        //         else if (array[i] > array[i + 1])
        //         {
        //             count++;
        //         }
        //     }
        
        
        // }
        
        
        if(i == 0)
        {
            // max = array[i];
            count ++;
        }
        else
        {   
            if(array[i]>maxf(array,i-1))
            {
                max = array[i];
                if(i == n-1)
                {
                count++;
                }
                else if(array[i]>array[i+1])
                {
                    count++;
                }
            }
        }
        }
        
        printf("Case #%d: %lld\n", turn, count);
    }
}
// int check(long long int array[], long long int n, long long int l)
// {
//     long long int i = 0;
//     long long int count = 0;
//     for (i = 0; i < l; i++)
//     {
//         if (array[i] < array[l])
//         {
//             count++;
//         }
//         else
//         {
//             break;
//         }
//     }
//     // printf("%d\n",count);
//     if (count < l )
//     {
//         return 0;
//     }
//     else
//     {
//         return 1;
//     }
// }

long long int maxf(long long int a[],long long int i)
{
    long long int j = 0;
    long long max = a[0];
    for(j = 0;j<=i;j++)
    {
        if(a[j]>max)
        {
            max = a[j];
        }
        
    }
    return max;
}