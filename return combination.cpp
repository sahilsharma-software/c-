#include<iostream>
using namespace std;
int fact(int x)
{
	int f=1;
	for(int i=1;i<=x;i++)
	{
		f*=i;
	}
	return f;
	
	
}
int main()
{
	int n,r;
	cout<<"enter n:\n";
	cin>>n;
	int a=fact(n);
	
	cout<<"enter r: \n";
	cin>>r;
	int b=fact(r);	
	
	int c=fact(n-r);
	
	cout<<a/(b*c);
	
	
	
	
	
}
