#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int counnt_difft_double(int n, int m)
{
	int count = 0;
	for (int i = 0; i < 32; i++)
	{
		if (((n >> i) & 1 )!= ((m >> i) & 1))
		{
			count++;
		}
	}
	return count;
}


int count_difft_double(int n, int m)
{
	int ret = n ^ m;
	int count = 0;
	while (ret)
	{
		ret = ret & (ret - 1);
		count++;
	}
	return count;
}
int main()
{
	int n = 0;
	int m = 0;
	scanf("%d %d", &n, &m);
	int ret = count_difft_double(n, m);
	printf("%d", ret);
	return 0;
}
//我没有天分 所以我需要更努力