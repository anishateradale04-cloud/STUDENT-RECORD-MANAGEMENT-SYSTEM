#include "student.h"

void showStudent(SLL *ptr)
{
    SLL *temp;

    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    temp = ptr;

    printf("\n---------------------------------------\n");
    printf("Roll No   Name       Percentage\n");
    printf("---------------------------------------\n");

    while (temp != NULL)
    {
        printf("%-10d%-11s%.2f\n",
               temp->rollno, temp->name, temp->percentage);

        temp = temp->next;
    }

    printf("---------------------------------------\n");
}
