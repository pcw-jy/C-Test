//输入5个数字，按从大到小排列

#include<stdio.h>
void EX(int *arr)
{
	int i, j;
	int max_index = &arr[0];
	int temp ;
	for(i = 0;i < 4;i++)
	{
		max_index = i;
		for (j = i + 1; j < 5; j++)
		{
			if (arr[j] > arr[max_index])
			{
				max_index = j;
				
			}
			if (arr[j] < arr[max_index])
			{
				temp = arr[i];
				arr[i] = arr[max_index];
				arr[max_index] = temp;
			}
		}
	}
}
void main()
{
	int arr[5];
	printf("请输入5个整数\n");
	for (int i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	EX(arr);
	for (int i = 0; i < 5; i++)
	{
		printf("%d",arr[4-i]);
	}
	

}
