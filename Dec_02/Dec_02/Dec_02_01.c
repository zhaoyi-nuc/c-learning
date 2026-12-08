#include <stdio.h>

int quyu(int num1, int num2, int* Pres)
{
	if (num2 == 0)
	{
		return -1;
	}
	*Pres = num1 % num2;
	return 0;
}

int main()
{
	int a = 10;
	int b = 3;
	int res = 0;
	int flag = quyu(a, b, &res);

	if (flag == 0)
	{
		printf("获取到的余数为:%d\n", res);
	}

	return 0;
}