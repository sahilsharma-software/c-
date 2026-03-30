#include<iostream>
using namespace std;
int main()
{
	int year;
	cout<<"enter any year";
	cin>>year;
	
	if(year%400==0  ||year%100!=0  &&year%4==0)
	{
		cout<<"it is a leap yeaar";
	}
	else
	{
		cout<<"it is npt a lea p yeat"
		;
	}
	return 0;
}
