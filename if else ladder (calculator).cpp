// if else ladder statement
//calculaator
#include<iostream>
using namespace std;
int main()
{
	int a,b,i, add, sub,multi, div;
	cout<<"enter two number";
	cin>>a>>b;
	cout<<"what you want to do";
	cin>>i;
	if(i==1)
	{
		add=a+b;
		cout<<add;
	}
	else if(i==2)
	{
		sub=a-b;
		cout<<sub;
	}
	else if(i==3)
	{
		multi=a*b;
		cout<<multi;
	}
	else if(i==4)
	{
		div=a/b;
		cout<<div;
	}
	else
	{
		cout<<"baba ji ka thulu";
	}
	return 0;
}
