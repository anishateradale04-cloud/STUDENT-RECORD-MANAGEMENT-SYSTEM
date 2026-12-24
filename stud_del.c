#include "student.h"

void deleteStudent(SLL **ptr)
{
    SLL *temp, *prev;
    int roll;
    char choice, name[50];

    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Delete by Roll Number\n");
    printf("N/n : Delete by Name\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (choice == 'r' || choice == 'R')
    {
        printf("Enter roll number to delete: ");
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
    else if (choice == 'n' || choice == 'N')
    {
        printf("Enter name to delete: ");
        scanf(" %49[^\n]", name);

        temp = *ptr;

        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("Roll No: %d  Name: %s\n",
                       temp->rollno, temp->name);
            }

            temp = temp->next;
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
