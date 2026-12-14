#include "header.h"
void show_record(sll *ptr)
{
if(ptr==0)
{
printf("No records found\n");
return ;
}
printf("-----------------------------------------------------------------\n");
printf("Roll no.    Name        Percentage \n");
printf("-----------------------------------------------------------------\n");
while(ptr)
{
printf("%d         %s           %f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("-----------------------------------------------------------------\n");
}







