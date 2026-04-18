#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<assert.h>
#include<string.h>




void reverse(char* left, char* right)
{
	assert(left);
	assert(right);
	while (left < right)
	{
		char tmp = *left;
		*left = *right;
		*right = tmp;

		left++;
		right--;
	}
}
int main()
{
	char arr[100] = { 0 };
	gets_s(arr,100);
	int len = strlen(arr);
	reverse(arr,arr+len-1);
	char* start = arr;
	char* end = start;
	while (*start)
	{
		while ((*end != ' ')&&(*end != '\0'))
		{
			end++;
		}
		reverse(start, end - 1);
		if (end != '\0')
			end++;
			start = end;
	}
	printf("%s", arr);
}