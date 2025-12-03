//logical operator
#include<stdio.h>
int main()
{
	int a=10,b=5,c=15,d=20;
	printf("the value of a>b && c<d && d<c:%d",a>b && c<d);//logical AND
	printf("the value of a>b||c<d||d<c:%d",a>b||c<d||d<c);//logical OR
	printf("the value of !(a==b):%d",!(a==b));//logical NOT
	return 0;
	
	
	
	
	
}
