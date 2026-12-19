#include<stdio.h>
int prime(int n);
int main()
{
int key , result ;
printf("enter the key number \n");
scanf("%d",&key);
result=prime(key);
if(result==1)
{
printf(" %d is a PRIME NUMBER \n",key);
}
else
{
printf(" %d is NOT A PRIME NUMBER",key);
}
}


int prime(int n)
{
int i;
if(n<=1)
{
return 0;
}
for(i=2;i<n/i;i++)
{
if(n%i==0)
return 0;
}
return 1;
}
