#include <stdio.h>

int length(char* str)
{
	char* start = str;
	while (*str != '\0')
	{
		str++;
	}
	return str-start;
}

int main()
{
	char arr[100];
	printf("请输入一个字符串:\n");
	gets_s(arr, 100);
	int len = length(arr);
	printf("字符串的长度是:%d\n", len);

	return 0;
}