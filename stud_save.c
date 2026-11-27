#include "student.h"

void saveStudent(SLL *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");

    if (fp == NULL)
    {
        printf("File open failed\n");
        return;
    }

    while (ptr != NULL)
    {
        fprintf(fp, "%d %s %.2f\n",
                ptr->rollno, ptr->name, ptr->percentage);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("Student records saved successfully\n");
}

void loadStudent(SLL **ptr)
{
    FILE *fp;
    SLL *new, *temp;

    int roll;
    char name[50];
    float percentage;

    fp = fopen("student.dat", "r");

    if (fp == NULL)
        return;

    while (fscanf(fp, "%d %49s %f",
                  &roll, name, &percentage) == 3)
    {
        new = malloc(sizeof(SLL));

        if (new == NULL)
            break;

        new->rollno = roll;
        strcpy(new->name, name);
        new->percentage = percentage;
        new->next = NULL;

        if (*ptr == NULL)
        {
            *ptr = new;
        }
        else
        {
            temp = *ptr;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = new;
        }
    }

    fclose(fp);
}
