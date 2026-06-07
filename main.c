#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[3];
    int i, highest = 0;

    printf("Enter details of 3 students:\n");

    for(i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &s[i].id);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < 3; i++)
    {
        printf("\nID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    for(i = 1; i < 3; i++)
    {
        if(s[i].marks > s[highest].marks)
        {
            highest = i;
        }
    }

    printf("\nTop Student:\n");
    printf("Name: %s\n", s[highest].name);
    printf("Marks: %.2f\n", s[highest].marks);
    printf("THE END")
    return 0;
}
