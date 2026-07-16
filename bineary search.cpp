#include<stdio.h>
#include<stdlib.h>
int main ()
{
	int a[10];
	int high,low,mid,num;
	high=10;
	low=0;
	printf("Enter the number in the array\n");
	for(int i=0;i<10;i++)
{
		scanf("%d",&a[i]);
}
	for(int i=0;i<10;i++)
{
		printf("Index is %d and element is %d\n",i,a[i]);
}
  printf("Enter the number to search\n");
  scanf("%d",&num);
  int flag=0;
  while(low<=high)
  {
  	mid=(low+high)/2;
  	if(a[mid]==num)
  	{
  		printf("Element is %d present at index %d\n",a[mid],mid);
  		flag=1;
  		break;
	}
	 if(a[mid]<num)
	{
		low=mid+1;
	}
	else
	{
		high=mid-1;
	} 	
  }
 
if(flag==0)
{
	printf("Element is not present in the array\n");
}

return 0;


	
}
