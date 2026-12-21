#include<stdio.h>
int add(int a ,int b);
void main()
{
int a,b,x;
printf("enter values fore a and b");
scanf("%d%d",&a,&b);
x=add(a,b);
printf("addition of a and b is %d",x);
}
int add(int a ,int b)
{
int x;
x=a+b;
return x;
}
