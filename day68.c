//Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
#include<stdio.h>
int main()
{
    int i,n,sum=0,expected_sum,missing;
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
        sum=sum+nums1[i];
    }
    expected_sum=(n*(n+1))/2;
    missing=expected_sum-sum;
    printf("The missing number is %d\n",missing);
    return 0;
}
