//Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.
#include<stdio.h>
enum Field {NAME,ROLL,MARKS};
struct Student
{
    char name[50];
    int roll_no;
    int marks;
};
int main()
{
    struct Student s;
    enum Field f;
    printf("Enter the student's name\n");
    scanf("%s",s.name);
    printf("Enter the roll number\n");
    scanf("%d",&s.roll_no);
    printf("Enter the marks\n");
    scanf("%d",&s.marks);
    for(f=NAME;f<=MARKS;f++)
    {
        switch(f)
        {
            case NAME:
                printf("Name: %s | ",s.name);
                break;
            case ROLL:
                printf("Roll: %d | ",s.roll_no);
                break;
            case MARKS:
                printf("Marks: %d\n",s.marks);
                break;
        }
    }
    return 0;
}
