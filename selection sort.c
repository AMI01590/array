//program to sort an array using selection sort
#include <stdio.h>

int main()
{
    int i,j,a[10],n,temp,min;
    printf("enter the no. of elements in an array=");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++)
    {
        min=i;
        
        for(j=i+1;j<n;j++)
        {
            if(a[min]>a[j])
            {
              min=j;
           
            }
            
        }
        temp=a[min];
        a[min]=a[i];
        a[i]=temp;
            
         
        
    }
    printf("the sorted array will be=");
    for(i=0;i<n;i++)
        {
         printf("%d\n",a[i]);
        }
    
    return 0;
}
