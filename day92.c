//Q142: Store details of 5 students in an array of structures and print all.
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
    struct Student s[5];
    enum Field f;
    int i;
    for(i=0;i<5;i++)
    {
        printf("Enter name, roll number and marks for student %d\n",i+1);
        scanf("%s %d %d",s[i].name,&s[i].roll_no,&s[i].marks);
    }
    printf("The details of all 5 students are\n");
    for(i=0;i<5;i++)
    {
        for(f=NAME;f<=MARKS;f++)
        {
            switch(f)
            {
                case NAME:
                    printf("Name: %s\t",s[i].name);
                    break;
                case ROLL:
                    printf("Roll: %d\t",s[i].roll_no);
                    break;
                case MARKS:
                    printf("Marks: %d\n",s[i].marks);
                    break;
            }
        }
    }
    return 0;
}
