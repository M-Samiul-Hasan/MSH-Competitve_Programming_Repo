#include<stdio.h>
int main()
{
    int c;
    scanf("%d", &c);
    int even = 0, odd = 0, pos = 0, neg = 0;
    for(int i = 1; i<=c; i++)
    {
        int n;
        scanf("%d", &n);
        if(n<0)
        neg +=1;
        if(n>0)
        pos += 1;
        if(n%2==0)
        even += 1;
        else
        odd += 1;
    }
    printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d\n", even, odd, pos, neg);
    return 0;
}