#include<iostream>
using namespace std;
int main()
{
	int a[12],i,odd=0;
	cout<<"enter array elements;\n";
	for(i=0;i<=6;i++)
	{
		cin>>a[i];
		
	}
	for(i=0;i<=6;i++)
	{
		if(a[i]%2!=0)
		odd=odd+a[i];
	}
	cout<<"after adding all odd numbrs\n";
	cout<<odd;
	return 0;
}
