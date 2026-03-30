#include<iostream>
using namespace std;
int main()
{
	int a[11],i;
	cout<<"enter array elements;\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	cout<<"arrary elements;are";
	for(i=0;i<5;i++)
	{
		cout<<a[i]<<ends;
	}
	cout<<endl;
	cout<<"elements; in reverse order";
	for(i=4;i>=0;i--)
	{
		cout<<a[i]<<ends;
	}
	return 0;
}
