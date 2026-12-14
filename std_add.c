#include "header.h"
void add_record(sll **ptr)
{

sll *new,*temp;
int roll=1,found;

new=malloc(sizeof(sll));
if(new==NULL)
{
printf("Memory is not allocated\n");
return;
}

do
{
found=0;
temp=*ptr;
while(temp)
{
if(temp->rollno==roll)
{
found=1;
roll++;
break;
}
temp=temp->next;
}
}
while(found);
new->rollno=roll;

printf("Enter student name and percentage:\n");
scanf("%s %f",new->name,&new->percentage);
if(new->percentage<0 || new->percentage>100)
{
printf("Enter valid percentage\n");
return;
}
new->next = NULL;
if(*ptr==0)
*ptr=new;
else
{
temp=*ptr;
while(temp->next)
temp=temp->next;
temp->next=new;
}
}



