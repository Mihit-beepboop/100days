//Q120: Write a program to take a string input. Change it to sentence case.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[1000];
    int i,n;
    printf("Enter the string\n");
    scanf("%[^\n]s",str);
    n=strlen(str);
    for(i=0;i<n;i++)
    {
        if(i==0 || str[i-1]==' ')
        {
            if(str[i]>='a' && str[i]<='z')
            {
                str[i]=str[i]-32;
            }
        }
        else
        {
            if(str[i]>='A' && str[i]<='Z')
            {
                str[i]=str[i]+32;
            }
        }
    }
    printf("The modified string is\n");
    printf("%s\n",str);
    return 0;
}
