// #include<stdio.h>
// int main()
// {
//     int pass = 1999;
//     int m;
    
//     for( ;scanf("%d", &m); )
//     {
//         if(m == pass)
//         {
//             printf("Correct\n");
//             break;
//         }
//         else
//         {
//             printf("Wrong\n");
//         }
//     }
//     return 0;
// }

#include<stdio.h>
int main()
{
    int pass = 1999;
    int m;
    while(scanf("%d", &m))
    {
        if(m == pass)
        {
            printf("Correct\n");
            break;
        }
        else
        {
            printf("Wrong\n");
        }
    }
    return 0;
}