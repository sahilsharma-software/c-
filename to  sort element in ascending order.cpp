#include<iostream>
using namespace std;
int main()
{
	int a[100],i,j,temp;
	cout<<"enter array elements;";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	for(i=0;i<5;i++)
	{
		for(j=1;j<4;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[j];
				a[j]=a[i];
				a[i]=temp;
			}
			
		}
	}
	cout<<"after sorting";
	
	for(j=0;j<5;j++)
	{
		cout<<a[j]<<ends;
	}
	cout<<ends;
	return 0;
}
