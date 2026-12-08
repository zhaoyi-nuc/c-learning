#include <stdio.h>

void getmaxandmin(int arr[],int len,int* pmax,int* pmin)
{
	*pmax = arr[0];
	for (int i = 1;i < len;i++)
	{
		if (arr[i] > *pmax)
		{
			*pmax = arr[i];
		}
	}

	*pmin = arr[0];
	for (int i = 1;i < len;i++)
	{
		if (arr[i] < *pmin)
		{
			*pmin = arr[i];
		}
	}
}

int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9 };
	int len = sizeof(arr) / sizeof(int);
	int max = arr[0];
	int min = arr[0];

	getmaxandmin(arr, len, &max, &min);

	printf("数组的最大值为:%d\n", max);
	printf("数组的最小值为:%d\n", min);

	return 0;
}