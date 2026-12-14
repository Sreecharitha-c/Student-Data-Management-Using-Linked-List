#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

typedef struct student{
int rollno;
char name[30];
float percentage;
struct student *next;
}sll;


void add_record(sll **);
void show_record(sll *);
void delete_record(sll **);
void modify(sll *);
void save_record(sll *);
void load_record(sll **);
void delete_all(sll **);
void sort_record(sll *);
void reverse_list(sll **);






