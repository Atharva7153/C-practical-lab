#include <stdio.h>

int main()
{
    float students;
    printf("Enter number of students : ");
    scanf("%f", &students);

    float subjects = 0, classes_attended = 0, classes_held = 0, classesHeld_perSubject = 0, classesAttend_perSubject = 0, percentage, subjectWise = 0;

    printf("Enter number of subjects : ");
    scanf("%f", &subjects);
    
    if (subjects < 0)
    {
        printf("Number of subjects cant be zero or negative \n ");
        return 0;
    }

    if (students < 0)
    {
        printf("Students cant be zero or negative \n ");
        return 0;
    }
    else
    {
        for (int j = 1; j <= students; j++)
        {
            printf("----- Student %d ----- \n", j);

            for (int i = 1; i <= subjects; i++)
            {

                printf("Enter number of classes held for subject %d : ", i);
                scanf("%f", &classesHeld_perSubject);
                classes_held = classes_held + classesHeld_perSubject;

                printf("Enter number of classes attended for subject %d : ", i);
                scanf("%f", &classesAttend_perSubject);

                if (classesAttend_perSubject > classesHeld_perSubject)
                {
                    printf("Classed attended cant be greater than class held, Error !! \n");
                    break;
                }

                classes_attended = classes_attended + classesAttend_perSubject;

                subjectWise = (classesAttend_perSubject / classesHeld_perSubject) * 100;
                printf("your attendance for subject %d is : %.2f \n", i, subjectWise);

                classesAttend_perSubject = 0;
                classesHeld_perSubject = 0;
            }

            percentage = (classes_attended / classes_held) * 100;

            printf("overall attendance percentage of studend %d is : %.2f \n", j, percentage);

            if (percentage >= 75)
            {
                printf("You are allowed to give the exam \n");
            }
            else if (percentage <= 30)
            {
                printf("Your attendance is way to less, !! you are DETAINED !! \n");
            }
            else
            {
                printf("You are not allowed to give the exam \n");
            }
        }
    }
}