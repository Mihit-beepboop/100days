//Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
#include<stdio.h>
int main()
{
    FILE *in,*out;
    int ch;
    in=fopen("input.txt","r");
    if(in==NULL)
    {
        printf("Error opening the input file\n");
        return 1;
    }
    out=fopen("output.txt","w");
    if(out==NULL)
    {
        printf("Error opening the output file\n");
        fclose(in);
        return 1;
    }
    while((ch=fgetc(in))!=EOF)
    {
        if(ch>='a' && ch<='z')
        {
            ch=ch-32;
        }
        fputc(ch,out);
    }
    fclose(in);
    fclose(out);
    printf("File converted and written to output.txt successfully\n");
    return 0;
}
