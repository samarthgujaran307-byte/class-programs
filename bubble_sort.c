#include<stdio.h>
void main()
{
int a[50],n,i,j,temp;
printf("enter the number of elements: ");
scanf("%d",&n);
prinf("enetr %d elements\n: ",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("entered elements are \n");
for(i=0;i<n;i++)
{
printf("%d\t",a[50]);
}
printf("*****SORTING*****");
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("the sorted elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}
