#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);
	for(int i = 1; i<=n; i+=1)
	{
		int n1, n2;
		scanf("%d %d", &n1, &n2);
		if(n1>n2)
		{
		    int tmp = n1;
		    n1 = n2;
		    n2 = tmp;
		}
		int sum = 0;
		for(int j = n1 + 1; j<n2; j+=1)
		{
		    if(j%2 != 0)
		    {
		        sum += j;
		    }
		}
		printf("%d\n", sum);
	}
	return 0;
}