//Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
#include<stdio.h>
int main()
{
    FILE *fp;
    char text[1000];
    fp=fopen("data.txt","a");
    if(fp==NULL)
    {
        printf("Error opening the file\n");
        return 1;
    }
    printf("Enter the text to append\n");
    scanf(" %[^\n]s",text);
    fprintf(fp,"\n%s",text);
    fclose(fp);
    printf("File updated successfully with appended text.\n");
    return 0;
}
