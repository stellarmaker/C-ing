#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <assert.h>
void my_strcpy(char* arr2, const char* arr1)
{
	assert(arr1);
	assert(arr2);
	while (*arr1 != '\0')
	{
		*arr2 = *arr1;
		arr1++;
		arr2++;
	}
}
int main()
{
	char arr1[20] = "ÎÒÏ²»¶Äã";
	char arr2[20] = { 0 };
	my_strcpy(arr2, arr1);
	printf("%s", arr2);
}