#include "student.h"

void deleteStudent(SLL **ptr)
{
    SLL *temp, *prev;
    int roll, choice;

    char name[50];

    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("1. Delete by Roll Number\n");
    printf("2. Delete by Name\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        temp = *ptr;
        prev = NULL;

        while (temp != NULL)
        {
            if (temp->rollno == roll)
                break;

            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            printf("Student not found\n");
            return;
        }
    }
    else if (choice == 2)
    {
        printf("Enter name: ");
        scanf("%49s", name);

        temp = *ptr;

        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("Roll No: %d  Name: %s\n",
                       temp->rollno, temp->name);
                break;
            }

            temp = temp->next;
        }

        if (temp == NULL)
        {
            printf("Student not found\n");
            return;
        }

        printf("Enter roll number to delete: ");
        scanf("%d", &roll);

        temp = *ptr;
        prev = NULL;

        while (temp != NULL)
        {
            if (temp->rollno == roll &&
                strcmp(temp->name, name) == 0)
                break;

            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            printf("Student not found\n");
            return;
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    if (prev == NULL)
        *ptr = temp->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Student deleted successfully\n");
}
