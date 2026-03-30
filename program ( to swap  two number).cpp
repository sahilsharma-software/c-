#include<iostream>
using namespace std;
int main()
{
	int a=12,b=23,temp;
	cout<<"before swap"<<endl<<a<<endl<<b;
	temp=a;
	b=a;
	b=temp;
	
	cout<<"after swapping"<<a<<b;
}
