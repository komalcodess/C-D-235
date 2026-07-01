#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n;
   printf("Enter the size of an array: ");
   scanf("%d",&n);

   int arr[n];
   int *p;
   p=arr;
   printf("Enter all the elements: ");
   for(int i=0;i<n;i++)
   {
       scanf("%d",(p+i));
   }
   int sum=0;
   for(int i=0;i<n;i++)
   {
       sum+= *(p+i);
   }

   printf("The sum of all the elements is: %d",sum);

}
