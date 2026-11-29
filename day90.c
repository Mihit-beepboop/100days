//Q140: Define a struct with enum Gender and print person's gender.
#include<stdio.h>
enum Gender {MALE=1,FEMALE,OTHER};
struct Person
{
    char name[50];
    enum Gender g;
};
int main()
{
    struct Person p;
    printf("Enter the person's name\n");
    scanf("%s",p.name);
    printf("Enter gender (1 for MALE, 2 for FEMALE, 3 for OTHER)\n");
    scanf("%d",(int*)&p.g);
    switch(p.g)
    {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
        default:
            printf("Invalid gender\n");
            return 1;
    }
    return 0;
}
