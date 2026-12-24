#include "student.h"

void addStudent(SLL **ptr)
{
    SLL *new, *temp;
    int roll, found;

    new = malloc(sizeof(SLL));

    if (new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    /* Generate random unique roll number */
    while (1)
    {
        roll = rand() % 100 + 1;
        found = 0;

        temp = *ptr;

        while (temp != NULL)
        {
            if (temp->rollno == roll)
            {
                found = 1;
                break;
            }

            temp = temp->next;
        }

        if (found == 0)
            break;
    }

    new->rollno = roll;

    printf("Automatically assigned Roll Number: %d\n", roll);

    printf("Enter name: ");
    scanf(" %49[^\n]", new->name);

    printf("Enter percentage: ");
    scanf("%f", &new->percentage);

    if (new->percentage < 0 || new->percentage > 100)
    {
        printf("Invalid percentage\n");
        free(new);
        return;
    }

    new->next = NULL;

    /* Insert new node */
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

    printf("Student added successfully\n");
}
