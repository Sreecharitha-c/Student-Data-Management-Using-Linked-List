#include "header.h"
void delete_record(sll **ptr)
{
    int choice, roll, found = 0;
    struct student *temp, *prev;

    printf("R/r : Delete by roll number\n");
    printf("N/n : Delete by name\n");

    printf("Enter your choice: ");
    scanf(" %c", (char *)&choice);

    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        temp = *ptr;
        prev = NULL;

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                if(prev == NULL)
                    *ptr = temp->next;
                else
                    prev->next = temp->next;

                free(temp);

                printf("Record deleted successfully.\n");
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        printf("Roll number not found.\n");
    }
    else if(choice == 'N' || choice == 'n')
    {
        char name[30];

        printf("Enter name: ");
        scanf(" %[^\n]", name);

        temp = *ptr;

        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("Roll: %d  Name: %s\n",
                       temp->rollno, temp->name);
                found++;
            }

            temp = temp->next;
        }

        if(found == 0)
        {
            printf("Name not found.\n");
            return;
        }

        printf("Enter roll number to delete: ");
        scanf("%d", &roll);

        temp = *ptr;
        prev = NULL;

        while(temp != NULL)
        {
            if(temp->rollno == roll &&
               strcmp(temp->name, name) == 0)
            {
                if(prev == NULL)
                    *ptr = temp->next;
                else
                    prev->next = temp->next;

                free(temp);

                printf("Record deleted successfully.\n");
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        printf("Selected record not found.\n");
    }
}
