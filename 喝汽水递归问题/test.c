#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int drinkwater(int n)
{
	if (n > 2)
		return drinkwater(n/2)+n;
	else
		return 3;
}
int main()
{
	//一瓶汽水一元 两个空瓶可以换一瓶汽水
	int ret = drinkwater(20);
	printf("%d", ret);
	return 0;
}