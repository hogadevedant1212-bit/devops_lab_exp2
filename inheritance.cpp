#include<iostream>
using namespace std;
class Employee
{
	public:
	int a=4;
	int b=6;
	int id;
	float salary;
	Employee(int inpId)
	{
		id=inpId;
		salary=34.0;
		cout<<a+b<<endl;
	}
	Employee (){}	

};

class programmer : public Employee
{
	public:
	int languageCode;
	programmer(int inpId)
	{
		id=inpId;
		languageCode=9;	
		cout<<b-a<<endl;
	}	
//	programmer (){}
	void getValue()
	{
		cout<<"id="<<id<<" languageCode="<<languageCode<<endl;
	}
};


int main()
{
	programmer yash(12);
	yash.getValue();
//	Employee Rohan(11),harry(12);
//	cout<<Rohan.id<<endl;
//	cout<<Rohan.salary<<endl;
	
}
