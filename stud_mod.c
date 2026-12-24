#include "student.h"

void modifyStudent(SLL *ptr)
{
    SLL *temp, *check;
    int roll, newroll, count = 0;
    char choice, name[50];
    float percentage;

    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nEnter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");

    printf("Enter your choice: ");
    scanf(" %c", &choice);

    switch (choice)
    {
        case 'r':
        case 'R':

            printf("Enter roll number: ");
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
                printf("Student record not found\n");
                return;
            }

            printf("Current Name: %s\n", temp->name);
            printf("Current Percentage: %.2f\n", temp->percentage);

            printf("Enter updated name: ");
            scanf(" %49[^\n]", name);

            printf("Enter updated percentage: ");
            scanf("%f", &percentage);

            if (percentage < 0 || percentage > 100)
            {
                printf("Invalid percentage\n");
                return;
            }

            strcpy(temp->name, name);
            temp->percentage = percentage;

            break;

        case 'n':
        case 'N':

            printf("Enter student name: ");
            scanf(" %49[^\n]", name);

            temp = ptr;

            while (temp != NULL)
            {
                if (strcmp(temp->name, name) == 0)
                {
                    printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                           temp->rollno, temp->name, temp->percentage);
                    count++;
                }

                temp = temp->next;
            }

            if (count == 0)
            {
                printf("Student record not found\n");
                return;
            }

            if (count > 1)
            {
                printf("Enter roll number to modify: ");
                scanf("%d", &roll);

                temp = ptr;

                while (temp != NULL)
                {
                    if (temp->rollno == roll &&
                        strcmp(temp->name, name) == 0)
                        break;

                    temp = temp->next;
                }

                if (temp == NULL)
                {
                    printf("Student record not found\n");
                    return;
                }

                printf("Enter new roll number: ");
                scanf("%d", &newroll);

                check = ptr;

                while (check != NULL)
                {
                    if (check->rollno == newroll && check != temp)
                    {
                        printf("Roll number already exists\n");
                        return;
                    }

                    check = check->next;
                }

                temp->rollno = newroll;
            }
            else
            {
                temp = ptr;

                while (strcmp(temp->name, name) != 0)
                    temp = temp->next;

                printf("Enter updated name: ");
                scanf(" %49[^\n]", name);

                printf("Enter updated percentage: ");
                scanf("%f", &percentage);

                if (percentage < 0 || percentage > 100)
                {
                    printf("Invalid percentage\n");
                    return;
                }

                strcpy(temp->name, name);
                temp->percentage = percentage;
            }

            break;

        case 'p':
        case 'P':

            printf("Enter percentage: ");
            scanf("%f", &percentage);

            temp = ptr;

            while (temp != NULL)
            {
                if (temp->percentage == percentage)
                {
                    printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                           temp->rollno, temp->name, temp->percentage);
                    count++;
                }

                temp = temp->next;
            }

            if (count == 0)
            {
                printf("Student record not found\n");
                return;
            }

            if (count > 1)
            {
                printf("Enter roll number to modify: ");
                scanf("%d", &roll);

                temp = ptr;

                while (temp != NULL)
                {
                    if (temp->rollno == roll &&
                        temp->percentage == percentage)
                        break;

                    temp = temp->next;
                }

                if (temp == NULL)
                {
                    printf("Student record not found\n");
                    return;
                }

                printf("Enter new roll number: ");
                scanf("%d", &newroll);

                check = ptr;

                while (check != NULL)
                {
                    if (check->rollno == newroll && check != temp)
                    {
                        printf("Roll number already exists\n");
                        return;
                    }

                    check = check->next;
                }

                temp->rollno = newroll;
            }
            else
            {
                temp = ptr;

                while (temp->percentage != percentage)
                    temp = temp->next;

                printf("Enter updated name: ");
                scanf(" %49[^\n]", name);

                printf("Enter updated percentage: ");
                scanf("%f", &percentage);

                if (percentage < 0 || percentage > 100)
                {
                    printf("Invalid percentage\n");
                    return;
                }

                strcpy(temp->name, name);
                temp->percentage = percentage;
            }

            break;

        default:
            printf("Invalid choice\n");
            return;
    }

    printf("\nStudent modified successfully\n");
}
