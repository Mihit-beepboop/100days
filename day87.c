//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
#include<stdio.h>
enum Role {ADMIN=1,USER,GUEST};
int main()
{
    int role;
    printf("Enter role (1 for ADMIN, 2 for USER, 3 for GUEST)\n");
    scanf("%d",&role);
    switch(role)
    {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
        default:
            printf("Invalid role\n");
            return 1;
    }
    return 0;
}
