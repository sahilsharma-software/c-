/*#include<iostream>
using namespace std;
int main()
{
	int n,fac;
	cout<<"enter any number";
	cin>>n;
	fac=1;
	while(n>=1)
	{
		fac=fac*n;
		n=n-1;
	}
	cout<<fac;
	return 0;
	
	
	
	
}*/


#include<iostream>
using namespace std;
int main()
{
	int n,fac=1;
	cout<<"enter any number";
	cin>>n;
	
	for(;n>=1;n=n-1)
	{
		fac=fac*n;
	}
	cout<<fac;
	return 0;
	
}
