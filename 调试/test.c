#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int arr[10] = { 0 };
//	for (i = 0; i < 10; i++)
//	{
//		arr[i] = i;
//	}
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", i);
//	}
//	return 0;
//}

//void test(int a[])
//{
//	//
//}
//int main()
//{
//
//
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	test(arr);
//	return 0;

//}
//1!+2!+¡­¡­+n£¡
//int main()
//{
//	int n = 0;
//	int ret = 1;
//	int sum = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		ret *= i;
//		sum += ret;
//	}
//	printf("%d", sum);
//}
//int main()
//{
//	int i = 0;
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	for (i = 0; i <= 12; i++)
//	{
//		arr[i] = 0;
//		printf("hehe\n");
//	}
//}

//void my_strcpy(char* des, char* sou)
//{
//	while (*sou != '\0')
//	{
//		*des = *sou;
//		des++;
//		sou++;
//	}
//	*des = *sou;
//}
//int main()
//{
//	char arr1[20] = "xxxxxxx";
//	char arr2[] = "hello c language" ;
//	my_strcpy(arr1, arr2);
//	printf("%s", arr1);
//}

#include <assert.h>

char* my_strcpy(char* dest, const char* src)
{
	char* ret = dest;
	assert(dest != NULL);
	assert(dest != NULL);
	while (*dest++ = *src++)
	{
		;
	}
	return ret;
}
int main()
{
	char arr1[20] = "xxxxxxx";
	char arr2[] = "hello c language" ;
	printf("%s", my_strcpy(arr1, arr2));
}
