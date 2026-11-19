//Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
#include<stdio.h>
int main()
{
    FILE *fp;
    char name[100];
    int i,n,roll,marks;
    printf("Enter the number of students\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("The number of students is invalid\n");
        return 1;
    }
    fp=fopen("students.txt","w");
    if(fp==NULL)
    {
        printf("Error opening the file\n");
        return 1;
    }
    for(i=0;i<n;i++)
    {
        printf("Enter name, roll number and marks for student %d\n",i+1);
        scanf("%s %d %d",name,&roll,&marks);
        fprintf(fp,"%s %d %d\n",name,roll,marks);
    }
    fclose(fp);
    fp=fopen("students.txt","r");
    if(fp==NULL)
    {
        printf("Error opening the file\n");
        return 1;
    }
    printf("The student records are\n");
    while(fscanf(fp,"%s %d %d",name,&roll,&marks)==3)
    {
        printf("Name: %s | Roll: %d | Marks: %d\n",name,roll,marks);
    }
    fclose(fp);
    return 0;
}
