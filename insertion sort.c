//program to sort an array using insertion sort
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
    for(i=1;i<n;i++)
    {
        for(j=i;j>0;j--)
        {
            if(a[j-1]>a[j])
            {
              temp=a[j-1];
              a[j-1]=a[j];
              a[j]=temp;
           
            }
            
        }
         
        
    }
    printf("the sorted array will be=");
    for(i=0;i<n;i++)
        {
         printf("%d\n",a[i]);
        }
    
    return 0;
}
