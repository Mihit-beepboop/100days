//Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
#include<stdio.h>
#include<string.h>
int main()
{
    char s[1000],t[1000];
    int i,n1,n2,flag=1;
    int count[26]={0};
    printf("Enter the first string\n");
    scanf("%s",s);
    printf("Enter the second string\n");
    scanf("%s",t);
    n1=strlen(s);
    n2=strlen(t);
    if(n1!=n2)
    {
        printf("Not Anagram\n");
        return 0;
    }
    for(i=0;i<n1;i++)
    {
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }
    for(i=0;i<26;i++)
    {
        if(count[i]!=0)
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
    {
        printf("Anagram\n");
    }
    else
    {
        printf("Not Anagram\n");
    }
    return 0;
}
