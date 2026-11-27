#include "student.h"

void sortStudent(SLL **ptr)
{
    SLL *temp, *next;
    int i, count = 0;

    if (*ptr == NULL || (*ptr)->next == NULL)
    {
        printf("Not enough students to sort\n");
        return;
    }

    temp = *ptr;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    for (i = 0; i < count - 1; i++)
    {
        temp = *ptr;

        while (temp->next != NULL)
        {
            next = temp->next;

            if (temp->rollno > next->rollno)
            {
                int r;
                float p;
                char n[50];

                r = temp->rollno;
                temp->rollno = next->rollno;
                next->rollno = r;

                p = temp->percentage;
                temp->percentage = next->percentage;
                next->percentage = p;

                strcpy(n, temp->name);
                strcpy(temp->name, next->name);
                strcpy(next->name, n);
            }

            temp = temp->next;
        }
    }

    printf("Students sorted by roll number\n");
}
