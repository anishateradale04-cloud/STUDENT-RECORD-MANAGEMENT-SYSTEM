#include "student.h"

void addStudent(SLL **ptr)
{
    SLL *new, *temp;
    int roll;

    new = malloc(sizeof(SLL));

    if (new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter roll number: ");
    scanf("%d", &roll);

    if (roll <= 0)
    {
        printf("Roll number must be positive\n");
        free(new);
        return;
    }

    temp = *ptr;

    while (temp != NULL)
    {
        if (temp->rollno == roll)
        {
            printf("Roll number already exists\n");
            free(new);
            return;
        }

        temp = temp->next;
    }

    new->rollno = roll;

    printf("Enter name: ");
    scanf("%49s", new->name);

    printf("Enter percentage: ");
    scanf("%f", &new->percentage);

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

    printf("Student added successfully\n");
}
