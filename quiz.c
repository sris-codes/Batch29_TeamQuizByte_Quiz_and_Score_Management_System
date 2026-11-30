#include <stdio.h>

struct Student
{
    char name[30];
    char className[20];
    int score;
};

int main()
{
    struct Student students[20];

    int studentCount = 0;
    int choice;
    int answer;
    int score;
    int i;
    int detailsEntered = 0;
    float percentage;

    do
    {
        printf("\n====================================\n");
        printf("     QUIZ AND SCORE MANAGEMENT\n");
        printf("====================================\n");

        printf("1. Enter Student Details\n");
        printf("2. Take Quiz\n");
        printf("3. Display Student Records\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);


        // OPTION 1 - ENTER STUDENT DETAILS
        if(choice == 1)
        {
            if(studentCount >= 20)
            {
                printf("\nMaximum student limit reached!\n");
            }
            else
            {
                printf("\nEnter Student Name: ");
                scanf(" %[^\n]", students[studentCount].name);

                printf("Enter Class: ");
                scanf(" %[^\n]", students[studentCount].className);

                detailsEntered = 1;

                printf("\nStudent details saved!\n");
                printf("Now select option 2 to take the quiz.\n");
            }
        }


        // OPTION 2 - TAKE QUIZ
        else if(choice == 2)
        {
            if(detailsEntered == 0)
            {
                printf("\nPlease enter student details first!\n");
            }
            else
            {
                score = 0;

                printf("\n====================================\n");
                printf("             QUIZ START\n");
                printf("====================================\n");

                printf("Name  : %s\n", students[studentCount].name);
                printf("Class : %s\n", students[studentCount].className);


                // QUESTION 1
                printf("\n1. Which language are we learning?\n");
                printf("1. Python\n");
                printf("2. Java\n");
                printf("3. C\n");
                printf("4. HTML\n");

                printf("Enter answer: ");
                scanf("%d", &answer);

                if(answer == 3)
                {
                    printf("Correct!\n");
                    score++;
                }
                else
                {
                    printf("Wrong!\n");
                }


                // QUESTION 2
                printf("\n2. Which function is used for output in C?\n");
                printf("1. scanf()\n");
                printf("2. printf()\n");
                printf("3. input()\n");
                printf("4. read()\n");

                printf("Enter answer: ");
                scanf("%d", &answer);

                if(answer == 2)
                {
                    printf("Correct!\n");
                    score++;
                }
                else
                {
                    printf("Wrong!\n");
                }


                // QUESTION 3
                printf("\n3. Which data type stores integer values?\n");
                printf("1. int\n");
                printf("2. float\n");
                printf("3. char\n");
                printf("4. double\n");

                printf("Enter answer: ");
                scanf("%d", &answer);

                if(answer == 1)
                {
                    printf("Correct!\n");
                    score++;
                }
                else
                {
                    printf("Wrong!\n");
                }


                // QUESTION 4
                printf("\n4. Which function is used to take input in C?\n");
                printf("1. printf()\n");
                printf("2. scanf()\n");
                printf("3. display()\n");
                printf("4. output()\n");

                printf("Enter answer: ");
                scanf("%d", &answer);

                if(answer == 2)
                {
                    printf("Correct!\n");
                    score++;
                }
                else
                {
                    printf("Wrong!\n");
                }


                // QUESTION 5
                printf("\n5. Which symbol ends a statement in C?\n");
                printf("1. :\n");
                printf("2. ,\n");
                printf("3. ;\n");
                printf("4. .\n");

                printf("Enter answer: ");
                scanf("%d", &answer);

                if(answer == 3)
                {
                    printf("Correct!\n");
                    score++;
                }
                else
                {
                    printf("Wrong!\n");
                }


                // SAVE SCORE
                students[studentCount].score = score;

                percentage = (score / 5.0) * 100;


                // DISPLAY RESULT
                printf("\n====================================\n");
                printf("              RESULT\n");
                printf("====================================\n");

                printf("Name       : %s\n",
                       students[studentCount].name);

                printf("Class      : %s\n",
                       students[studentCount].className);

                printf("Score      : %d / 5\n", score);

                printf("Percentage : %.2f%%\n", percentage);


                if(percentage >= 80)
                {
                    printf("Performance: Excellent\n");
                }
                else if(percentage >= 60)
                {
                    printf("Performance: Good\n");
                }
                else if(percentage >= 40)
                {
                    printf("Performance: Average\n");
                }
                else
                {
                    printf("Performance: Needs Improvement\n");
                }


                // Student is now completely recorded
                studentCount++;

                // New student must enter details
                detailsEntered = 0;

                printf("\nRecord saved successfully!\n");
            }
        }


        // OPTION 3 - DISPLAY ALL RECORDS
        else if(choice == 3)
        {
            printf("\n============================================\n");
            printf("              STUDENT RECORDS\n");
            printf("============================================\n");

            if(studentCount == 0)
            {
                printf("No student records available.\n");
            }
            else
            {
                printf("%-20s %-15s %-10s\n",
                       "NAME", "CLASS", "SCORE");

                printf("--------------------------------------------\n");

                for(i = 0; i < studentCount; i++)
                {
                    printf("%-20s %-15s %d/5\n",
                           students[i].name,
                           students[i].className,
                           students[i].score);
                }
            }
        }


        // OPTION 4 - EXIT
        else if(choice == 4)
        {
            printf("\nThank you for using the Quiz System!\n");
        }


        else
        {
            printf("\nInvalid choice! Please enter 1 to 4.\n");
        }

    } while(choice != 4);

    return 0;
}