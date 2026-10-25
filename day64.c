//Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
#include<stdio.h>
#include<string.h>
int main()
{
    char s[1000];
    int i,j,k,n,len,maxlen=0,repeat;
    printf("Enter the string\n");
    scanf("%s",s);
    n=strlen(s);
    for(i=0;i<n;i++)
    {
        for(j=i;j<n;j++)
        {
            repeat=0;
            for(k=i;k<j;k++)
            {
                if(s[k]==s[j])
                {
                    repeat=1;
                    break;
                }
            }
            if(repeat==1)
            {
                break;
            }
            len=j-i+1;
            if(len>maxlen)
            {
                maxlen=len;
            }
        }
    }
    printf("The length of the longest substring is %d\n",maxlen);
    return 0;
}
