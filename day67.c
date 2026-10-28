//Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
#include<stdio.h>
int main()
{
    int i,j,k,m,n;
    printf("Enter the size of first array\n");
    scanf("%d",&m);
    if(m<=0)
    {
        printf("The array size is invalid\n");
        return 1;
    }
    int nums1[m];
    printf("Enter the elements of first sorted array\n");
    for(i=0;i<m;i++)
    {
        scanf("%d",&nums1[i]);
    }
    printf("Enter the size of second array\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("The array size is invalid\n");
        return 1;
    }
    int nums2[n];
    printf("Enter the elements of second sorted array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&nums2[i]);
    }
    int merged[m+n];
    i=0;
    j=0;
    k=0;
    while(i<m && j<n)
    {
        if(nums1[i]<=nums2[j])
        {
            merged[k]=nums1[i];
            i++;
            k++;
        }
        else
        {
            merged[k]=nums2[j];
            j++;
            k++;
        }
    }
    while(i<m)
    {
        merged[k]=nums1[i];
        i++;
        k++;
    }
    while(j<n)
    {
        merged[k]=nums2[j];
        j++;
        k++;
    }
    printf("The merged sorted array is\n");
    for(i=0;i<m+n;i++)
    {
        printf("%d ",merged[i]);
    }
    printf("\n");
    return 0;
}
