#include<iostream>
using namespace std;
int main()
{
	int a[5],i,j,temp;
	cout<<"enter array elements you want to sort in order";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	for(i=0;i<5;i++)
	{
		for(j=i+1;j<=4;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[j];
				a[j]=a[i];
				a[i]=temp;
			}
		}
	}
	cout<<endl;
	
	cout<<"after sorting"<<endl;
	
	for(j=0;j<5;j++)
	{
		cout<<a[j]<<ends;
	}
	return 0;
}
