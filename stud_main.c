#include "student.h"

int main()
{
    SLL *head = NULL, *temp;
    char choice, saveChoice;

    loadStudent(&head);

    while (1)
    {
        printf("\n----- STUDENT MENU -----\n");
        printf("a/A : Add Student\n");
        printf("s/S : Show Students\n");
        printf("d/D : Delete Student\n");
        printf("m/M : Modify Student\n");
        printf("v/V : Save Students\n");
        printf("t/T : Sort Students\n");
        printf("l/L : Delete All Students\n");
        printf("r/R : Reverse List\n");
        printf("e/E : Exit\n");

        printf("Enter choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case 'a':
            case 'A':
                addStudent(&head);
                break;

            case 's':
            case 'S':
                showStudent(head);
                break;

            case 'd':
            case 'D':
                deleteStudent(&head);
                break;

            case 'm':
            case 'M':
                modifyStudent(head);
                break;

            case 'v':
            case 'V':
                saveStudent(head);
                break;

            case 't':
            case 'T':
                sortStudent(&head);
                break;

            case 'l':
            case 'L':
                deleteAll(&head);
                break;

            case 'r':
            case 'R':
                reverseList(&head);
                break;

            case 'e':
            case 'E':
                printf("\nS/s : Save and Exit\n");
                printf("E/e : Exit Without Saving\n");
                printf("Enter your choice: ");
                scanf(" %c", &saveChoice);

                if (saveChoice == 's' || saveChoice == 'S')
                {
                    saveStudent(head);
                }
                else if (saveChoice == 'e' || saveChoice == 'E')
                {
                    printf("Exiting without saving...\n");
                }
                else
                {
                    printf("Invalid choice\n");
                    break;
                }

                temp = head;
                while (temp != NULL)
                {
                    head = temp->next;
                    free(temp);
                    temp = head;
                }

                printf("Program exited successfully\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
