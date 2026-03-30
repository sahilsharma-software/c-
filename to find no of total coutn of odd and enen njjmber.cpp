#include<iostream>
using namespace std;
int main()
{
	int a[33],i,even=0,odd=0
	;
	cout<<"enter array elements;\n";
	for(i=0;i<10;i++)
	{
		cin>>a[i];
		
	}
	cout<<"arrray elmnts; are\n";
	for(i=0;i<10;i++)
	{
		cout<<a[i]<<ends;
	}
	cout<<endl;
	
	for(i=0;i<10;i++)
	{
	 if(a[i]%2==0)
	 
	 	even++;
	 	
		 else
		 
		 odd++;	
		 
	}
	cout<<"no of even are"<<even;
	cout<<endl;
	cout<<"no of odd"<<odd;
	return 0;
}
