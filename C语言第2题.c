//计算1+2+3+4+……+n的值，n是从键盘输入的自然
#include<stdio.h>
void main()
{
	int n;
	printf("请输入需要计算的数：");
	scanf("%d", &n);
	int a = n / n;
	int sum = 0;
	while (a != n + 1)
	{
		sum = sum + a;
		a++;
	}
	printf("结果为：%d", sum);
}