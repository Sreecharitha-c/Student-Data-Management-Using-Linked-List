#include "header.h"
void modify(sll *ptr)
{
    sll *temp;
    sll *found = NULL;
    char ch;
    char name[20];
    int roll, count = 0;
    float percentage;

    printf("Enter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");

    scanf(" %c", &ch);

    if(ch == 'R' || ch == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        temp = ptr;

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                found = temp;
                break;
            }
            temp = temp->next;
        }
    }

    else if(ch == 'N' || ch == 'n')
    {
        printf("Enter name: ");
        scanf("%19s", name);

        temp = ptr;

        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("Roll: %d Name: %s Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);

                found = temp;
                count++;
            }
            temp = temp->next;
        }

        if(count > 1)
        {
            found = NULL;

            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->rollno == roll &&
                   strcmp(temp->name, name) == 0)
                {
                    found = temp;
                    break;
                }
                temp = temp->next;
            }
        }
    }

    else if(ch == 'P' || ch == 'p')
    {
        printf("Enter percentage: ");
        scanf("%f", &percentage);

        temp = ptr;

        while(temp != NULL)
        {
            if(temp->percentage == percentage)
            {
                printf("Roll: %d Name: %s Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);

                found = temp;
                count++;
            }
            temp = temp->next;
        }

        if(count > 1)
        {
            found = NULL;

            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->rollno == roll &&
                   temp->percentage == percentage)
                {
                    found = temp;
                    break;
                }
                temp = temp->next;
            }
        }
    }

    else
    {
        printf("Invalid choice\n");
        return;
    }

    if(found == NULL)
    {
        printf("Record not found\n");
        return;
    }

    printf("\nCurrent Record:\n");
    printf("Roll: %d\n", found->rollno);
    printf("Name: %s\n", found->name);
    printf("Percentage: %.2f\n", found->percentage);

    printf("\nEnter updated name: ");
    scanf("%19s", found->name);

    printf("Enter updated percentage: ");
    scanf("%f", &found->percentage);

    printf("\nRecord modified successfully\n");

    printf("Updated Record:\n");
    printf("Roll: %d\n", found->rollno);
    printf("Name: %s\n", found->name);
    printf("Percentage: %.2f\n", found->percentage);
}
