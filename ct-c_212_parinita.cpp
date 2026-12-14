#include<stdio.h>
int main()
{
	int num,square,cube;
	printf("Enter the number");
	scanf("%d",&num);
	
	square=num*num;
	printf("The square of number is :%d",square);
	cube=num*num*num;
	printf("the cube of number is :%d",cube);
	
	return 0;
}
