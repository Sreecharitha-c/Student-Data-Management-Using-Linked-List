#include "header.h"

int main()
{
char ch;
sll *headptr=0;
load_record(&headptr);
while(1)
{
printf("******** STUDENT RECORD MENU ********\n");
printf("a/A : Add new record\n d/D : Delete a record\n s/S : Show the list\n m/M : Modify a record\n v/V : Save records\n e/E : Exit\n t/T : Sort the list\n l/L : Delete all the records\n r/R : Reverse the list\n ");
printf("Enter your choice:\n");
scanf(" %c",&ch);

switch(ch)
{

case 'a':
case 'A':add_record(&headptr);break;
case 's':
case 'S':show_record(headptr);break;
case 'd':
case 'D':delete_record(&headptr);break;
case 'm':
case 'M':modify(headptr);break;
case 'v':
case 'V':save_record(headptr);break;
case 'E':
case 'e':
{
    char choice;

    printf("S/s : Save and exit\n");
    printf("E/e : Exit without saving\n");

    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if(choice == 'S' || choice == 's')
    {
        save_record(headptr);

        delete_all(&headptr);

        printf("Program terminated\n");
        exit(0);
    }

   else if(choice == 'E' || choice == 'e')
    {
        delete_all(&headptr);

        printf("Exiting without saving\n");
        exit(0);
    }
    else
    {
        printf("Invalid choice\n");
    }
} 
  case 't':
  case 'T':sort_record(headptr);break;
  case 'l':
  case 'L':delete_all(&headptr);break;
  case 'r':
  case 'R':reverse_list(&headptr);break;
  default:printf("Invalid input\n");break;
  }
}  
  return 0;
}
void delete_all(sll **head)
{
    sll *temp;

    if(*head == NULL)
    {
        printf("List is already empty\n");
        return;
    }

    while(*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;

        free(temp);
    }

    *head = NULL;

    printf("All records deleted successfully\n");
}

void sort_record(sll *head)
{
    sll *temp, *temp1;
    int ch;
    int roll;
    float percentage;
    char name[30];

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("N/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");

    printf("Enter your choice: ");
    scanf(" %c", (char *)&ch);

    if(ch == 'N' || ch == 'n')
    {
        for(temp = head; temp->next != NULL; temp = temp->next)
        {
            for(temp1 = temp->next; temp1 != NULL; temp1 = temp1->next)
            {
                if(strcmp(temp->name, temp1->name) > 0)
                {
                    roll = temp->rollno;
                    temp->rollno = temp1->rollno;
                    temp1->rollno = roll;

                    strcpy(name, temp->name);
                    strcpy(temp->name, temp1->name);
                    strcpy(temp1->name, name);

                    percentage = temp->percentage;
                    temp->percentage = temp1->percentage;
                    temp1->percentage = percentage;
                }
            }
        }

        printf("Records sorted alphabetically\n");
    }

    else if(ch == 'P' || ch == 'p')
    {
        for(temp = head; temp->next != NULL; temp = temp->next)
        {
            for(temp1 = temp->next; temp1 != NULL; temp1 = temp1->next)
            {
                if(temp->percentage < temp1->percentage)
                {
                    roll = temp->rollno;
                    temp->rollno = temp1->rollno;
                    temp1->rollno = roll;

                    strcpy(name, temp->name);
                    strcpy(temp->name, temp1->name);
                    strcpy(temp1->name, name);

                    percentage = temp->percentage;
                    temp->percentage = temp1->percentage;
                    temp1->percentage = percentage;
                }
            }
        }

        printf("Records sorted by percentage\n");
    }

    else
    {
        printf("Invalid choice\n");
    }
}
void reverse_list(sll **head)
{
    sll *prev = NULL;
    sll *current = *head;
    sll *next = NULL;

    if(*head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(current != NULL)
    {
        next = current->next;

        current->next = prev;

        prev = current;

        current = next;
    }

    *head = prev;

    printf("List reversed successfully\n");
}
