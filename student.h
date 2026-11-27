#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} SLL;

void addStudent(SLL **ptr);
void showStudent(SLL *ptr);
void deleteStudent(SLL **ptr);
void modifyStudent(SLL *ptr);
void saveStudent(SLL *ptr);
void loadStudent(SLL **ptr);
void sortStudent(SLL **ptr);
void deleteAll(SLL **ptr);
void reverseList(SLL **ptr);

#endif
