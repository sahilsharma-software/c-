// function macro(find greater no)

#include<iostream>
#define num(a,b) ((a>b)?a:b)  //terniary opperattor
using namespace std;
int main()
{
	cout<<num(236,167)<<endl;
	cout<<num(267,867)<<endl;
	cout<<num(2396,867)<<endl;
	cout<<num(23698,167)<<endl;
	cout<<num(23698,918767)<<endl;
	return 0;
}
