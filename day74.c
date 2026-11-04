//Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
#include<stdio.h>
int main()
{
    FILE *src,*dest;
    char source_file[100],dest_file[100];
    int ch;
    printf("Enter the source filename\n");
    scanf("%s",source_file);
    printf("Enter the destination filename\n");
    scanf("%s",dest_file);
    src=fopen(source_file,"r");
    if(src==NULL)
    {
        printf("Error opening the source file\n");
        return 1;
    }
    dest=fopen(dest_file,"w");
    if(dest==NULL)
    {
        printf("Error opening the destination file\n");
        fclose(src);
        return 1;
    }
    while((ch=fgetc(src))!=EOF)
    {
        fputc(ch,dest);
    }
    fclose(src);
    fclose(dest);
    printf("File copied successfully to %s\n",dest_file);
    return 0;
}
