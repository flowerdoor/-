#include<stdio.h>
int main()
{
	int i = 0;
	do 
	{
		int h=i / 100;
		int t = (i - h * 100)/10;
		int o = i - h * 100 - t * 10;
		int sum = o * o * o + t * t * t + h * h * h;
		printf("%d\n", sum);
		printf("%d %d %d\n", h,t,o);
		if (sum== i)
			printf("%d是水仙花数\n",i);
		i++;
	} while (i <= 999);
	return 0;
}