#include <stdio.h>
#include<string.h>
void main()
{
char fname[20], initial[20],name[20];
int i=0,j=0,lim,len;
printf(" enter first name : " );
scanf("%s",fname);
printf("enter intial : " );
scanf("%s",initial);
printf("enter limit: ");
scanf("%d",&lim);
while(fname[i]!='\0')                               
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;


while(initial[j]!='\0')
{
name[j]=initial[j];
j++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}
printf("\ncombined name is :%s ",name);
printf("\nlength of name is :%d ",len);
if(len<=lim)
{
printf("name fits in rist band");
}
else
{
printf("name doesnot fit in rist band ");
}
}
