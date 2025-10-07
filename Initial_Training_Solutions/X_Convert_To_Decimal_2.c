#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int rem; 
    int binary1 = 0, binary2 = 0;
    while(1)
    {
        rem = n&10;
        n /= 10;
        binary1 = binary1 * 10 + rem;
        if(n == 0)
        {
            break;
        }
    }
    printf("%d", binary1);
    return 0;
}