//Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
#include<stdio.h>
int main()
{
    int i,n,repeated=-1;
    int visited[1000]={0};
    printf("Enter the array size\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("The array size is invalid\n");
        return 1;
    }
    int nums1[n];
    printf("Enter the array elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&nums1[i]);
        if(visited[nums1[i]]==1)
        {
            repeated=nums1[i];
        }
        visited[nums1[i]]=1;
    }
    printf("The repeated element is %d\n",repeated);
    return 0;
}
