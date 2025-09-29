//program to search an element in array using linear search

#include <stdio.h>

int main()
{
    int n,ele,a[10],pos=-1,i;
    printf("enter the no. of elements in an array=");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element you want to search in an array=");
    scanf("%d",&ele);
    for(i=0;i<n;i++)
    {
        if(a[i]==ele)
        {
            pos=i+1;
            break;
        }
    }
    if(pos==-1)
    {
        printf("element not found");
    }
    else
    {
        printf("element found at %d position",pos);
    }
    return 0;
}