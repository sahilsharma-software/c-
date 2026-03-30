// program of using pointer to store value
#include<iostream>
using namespace std;
int main()
{
	int *p;
	int a=100;
	
	p=&a;
	cout<<&a<<endl;
	cout<<p<<endl;
	
	cout<<"a="<<a<<endl;
	cout<<"p="<<*p;
	return 0;
	 
}
	
