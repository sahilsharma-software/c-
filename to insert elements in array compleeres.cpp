#include<iostream>
using namespace std;
int main()
{
	int a[1000],pos,i,num;
	cout<<"enterr array leements;\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
		
	}
	cout<<"array lements are\n";
	for(i=0;i<5;i++)
	{
		cout<<a[i];
	}
	cout<<"enter position where you want to insret elements;\n";
	cin>>pos;
	cout<<"enter number you want to print\n";
	cin>>num;
	for(i=4;i>=pos;i--)
	{
		a[i+1]=a[i];
		a[pos]=num;
	}
	cout<<endl;
	cout<<"after insertino;\n";
	for(i=0;i<6;i++)
	{
		cout<<a[i]<<ends;
	}
	return 0;
	
}
