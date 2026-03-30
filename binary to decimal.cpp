#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int num,digit,answer=0;
	cout<<"ENTER NUMBER";
	cin>>num;
	int i=0;
	for(;num>0;num=num/10)
	{
     	digit=(num%10);
		
		if(digit==1)
		{
			answer=pow(2,i)+answer;
		}
    	i++;
	}
	cout<<"NUMBER IN BINARY CONVERSION IS::"<<answer;
return 0;
	
}
