#include <stdio.h>

int main()
{
	int N,j,l,total,Output=0;
	scanf("%d", &N);
	for(j=0;j<=N;j++)
	{
		for(l=0;l<=N;l++)
		{
			total = N - j - l;
			if(total>=0)
			{
				Output++;
			}
		}
	}
	printf("%d\n", Output);
	
	return 0;
}
