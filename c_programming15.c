#include<stdio.h>

int main()
{
	int num;
	
	printf("enter a number:");
	scanf("%d",&num);
	
	printf("num is =%d\n",num);
	printf("address is =%d\n",&num);
	
	return 0;
}