#include<iostream>
using namespace std;
int main()
{
	int a[100],max,i;
	cout<<"enter array elements;\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	for(i=0;i<5;i++)
	{
		cout<<a[i]<<ends;
	}
	max=a[0];
	for(i=1;i<5;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	
	}
	cout<<"maxim;um array elements in array\n";


	cout<<max;
}
