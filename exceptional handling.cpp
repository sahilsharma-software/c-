#include<iostream>
using namespace std;
int main()
{
	cout<<"executiion starting"<<endl;
	int a,b,c;
	cout<<"enter two number";
	cin>>a>>b;
	
	try
	{
		if(b==0)
		throw b;
		c=a/b;
	}
	catch(int x)
	{
		cout<<"cannot divide by 0"<<endl<<x;
	}
	
	cout<<"execution ended"<<endl;
	
	return 0;
}
