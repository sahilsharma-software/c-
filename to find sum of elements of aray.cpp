#include<iostream>
using namespace std;
int main()
{
	int a[100],i,sum=0;
	cout<<"enter array elements;\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	cout<<"array elemets are\n";
	for(i=0;i<=5;i++)
	{
		cout<<a[i]<<endl;
	}
	for(i=0;i<5;i++)
	{
		sum=sum+a[i];
	}
	cout<<"sum of array elments are\n"
	;cout<<sum;
}
