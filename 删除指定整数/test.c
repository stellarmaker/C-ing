#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int n = 0;
	int m = 0;
	int arr[] = {0};
	printf("请输入一个数字，确认长度：>");
	scanf("%d", &n);
	printf("请输入对应长度得整数序列：>");
	for (int i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	printf("请输入要删除的数：>");
	scanf("%d", &m);
	
	for (int i = 0; i < n; i++)
	{
		if (m != arr[i])
		{
			printf("%d ", arr[i]);
		}
	}
}