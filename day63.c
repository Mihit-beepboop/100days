//Q113: Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.
#include<stdio.h>
int main()
{
    int i,j,n,k,temp;
    printf("Enter the array size\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("The array size is invalid\n");
        return 1;
    }
    int arr[n];
    printf("Enter the array elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the value of k\n");
    scanf("%d",&k);
    if(k<=0 || k>n)
    {
        printf("The value of k is invalid\n");
        return 1;
    }
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("The kth smallest element is %d\n",arr[k-1]);
    return 0;
}
