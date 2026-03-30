// function using gloval storages calss
#include<iostream>
using namespace std;
int a=10;
void fun() //definition
{
	cout<<a<<endl;
	a++;
}
int main()
{
     int b=20;
     fun();
     fun();
     fun();
     cout<<a<<ends<<b;
     a++; b++;
     return 0;
}
