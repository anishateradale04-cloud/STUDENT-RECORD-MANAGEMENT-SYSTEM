#include "student.h"

void modifyStudent(SLL *ptr)
{
    SLL *temp;
    int roll, choice;

    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("Enter roll number to modify: ");
    scanf("%d", &roll);

    temp = ptr;

    while (temp != NULL)
    {
        if (temp->rollno == roll)
            break;

        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Student not found\n");
        return;
    }

    printf("\nStudent Found\n");
    printf("Roll No: %d\n", temp->rollno);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    printf("\n1. Modify Name\n");
    printf("2. Modify Percentage\n");
    printf("3. Modify Both\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter new name: ");
            scanf("%49s", temp->name);
            break;

        case 2:
            printf("Enter new percentage: ");
            scanf("%f", &temp->percentage);
            break;

        case 3:
            printf("Enter new name: ");
            scanf("%49s", temp->name);

            printf("Enter new percentage: ");
            scanf("%f", &temp->percentage);
            break;

        default:
            printf("Invalid choice\n");
            return;
    }

    printf("Student modified successfully\n");
}
