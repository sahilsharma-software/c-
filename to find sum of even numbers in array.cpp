#include<iostream>
using namespace std;
int main()
{
	int a[100],even=0,i;
	cout<<"enter array elments\n";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	cout<<endl;
	for(i=0;i<5;i++)
	{
		if(a[i]%2==0)
		even=even+a[i];
	}
	cout<<"sum of even numbeers;\n";
	cout<<even;
	return 0;
}
