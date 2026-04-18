#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	//打印一个菱形
	//分为上下两部分打印
	//总行数为2n-1
	//上n行 下n-1行
	//每一行先打印空格再打印*号
	int line = 0;
	scanf("%d", &line);
	int i = 0;
	for (i = 0; i < line; i++)
	{
		for (int j = 0; j <line-1-i; j++)
		{
			printf(" ");
		}
		for (int k = 0;k<2*i+1; k++)
		{
			printf("*");
		}
		printf("\n");
	}
	for (int i = 0; i < line-1 ; i++)
	{
		for (int j = 0; j < i + 1; j++)
		{
			printf(" ");
		}
		for (int k = 0;k<2*(line-1-i)-1;k++)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}

