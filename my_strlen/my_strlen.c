#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <assert.h>


int my_strlen( const char* a)//const修饰 使不可以通过*P修改指针指向的内容
{
	int count = 0;
	assert(a);
	while (*a != '\0')
	{
		count++;
		a++;
	}
	return count;
}
int main()
{
	char a[20] = "hello xusanduo";
	printf("%d \n", sizeof(a));
	printf("%d", my_strlen(a));

}