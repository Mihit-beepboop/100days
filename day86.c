//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
#include<stdio.h>
enum Menu {ADD=1,SUBTRACT,MULTIPLY};
int main()
{
    int choice,a,b;
    printf("Enter 1 for ADD, 2 for SUBTRACT, 3 for MULTIPLY\n");
    scanf("%d",&choice);
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);
    switch(choice)
    {
        case ADD:
            printf("%d\n",a+b);
            break;
        case SUBTRACT:
            printf("%d\n",a-b);
            break;
        case MULTIPLY:
            printf("%d\n",a*b);
            break;
        default:
            printf("Invalid choice\n");
            return 1;
    }
    return 0;
}
