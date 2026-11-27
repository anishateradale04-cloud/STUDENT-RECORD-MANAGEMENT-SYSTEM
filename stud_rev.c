#include "student.h"

void reverseList(SLL **ptr)
{
    SLL *prev, *temp, *next;

    if (*ptr == NULL || (*ptr)->next == NULL)
    {
        printf("Not enough students to reverse\n");
        return;
    }

    prev = NULL;
    temp = *ptr;

    while (temp != NULL)
    {
        next = temp->next;
        temp->next = prev;
        prev = temp;
        temp = next;
    }

    *ptr = prev;

    printf("List reversed successfully\n");
}
