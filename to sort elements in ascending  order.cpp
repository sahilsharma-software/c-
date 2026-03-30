// arrange elements in ascending order
//by using array ;

#include<iostream>
using namespace std;
int main()
{
	int a[100],i,j,temp;
	cout<<"enter array elements;\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
		
	}
	cout<<"array elements are;\n";
	
	for(i=0;i<5;i++)
	{
		cout<<a[i]<<ends;
		
	}
	cout<<endl;
	for(i=0;i<5;i++)
	{
		for(j=i+1;j<5;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[j];
				a[j]=a[i];
				a[i]=temp;
			}
		}
	}
	cout<<"after sorting\n";
	for(j=0;j<5;j++)
	{
		cout<<a[j]<<ends;
		
	}
	return 0;
}
