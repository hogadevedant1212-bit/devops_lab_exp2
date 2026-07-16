#include<iostream>
using namespace std;
int main()
{
	int num,temp,digit,sum=0;
	cout<<"Enter the number:";
	cin>>num;
	temp=num;
	while(temp!=0)
	{
		digit=temp%10;
		sum+=(digit*digit*digit);
		temp/=10;
	}
	if(sum==num)
	{
		cout<<num<<" number is armstrong";
	}
	else
	{
	cout<<num<<" number is not armstrong";	
	}
	return 0;
	
}
