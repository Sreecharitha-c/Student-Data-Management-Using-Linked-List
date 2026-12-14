#include "header.h"

void save_record(sll *head)
{
    FILE *fp;
    sll *temp;

    fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        fprintf(fp, "%d %s %f\n",
                temp->rollno,
                temp->name,
                temp->percentage);

        temp = temp->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}

void load_record(sll **head)
{
    FILE *fp;
    sll *newnode, *temp;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
    {
        *head = NULL;
        return;
    }

    while(1)
    {
        newnode = malloc(sizeof(sll));

        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        if(fscanf(fp, "%d %29s %f",
                  &newnode->rollno,
                  newnode->name,
                  &newnode->percentage) != 3)
        { 
            free(newnode);
            break;
        }

        newnode->next = NULL;

        if(*head == NULL)
        {
            *head = newnode;
        }
        else
        {
            temp = *head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    fclose(fp);

    printf("Records loaded successfully\n");
}
