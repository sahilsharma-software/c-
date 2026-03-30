/*  to find sum of digits



#include<iostream>
using namespace std;
int main()
{
	int num,sum=0;
	cout<<"enter any number";
	cin>>num;
	
	while(num>0)
	{
		sum=sum+num%10;
		num=num/10;
	}
	cout<<"sum of digits"<<endl<<sum;
	return 0;
}*/

//using for loop

#include<iostream>
using namespace std;
int main()
{
	int num,sum=0;
	cout<<"enterr nay number";
	cin>>num;
	
	for(;num>0;num=num/10)
	{
		sum=sum+(num%10);
		
	}
	cout<<"sum of digits"<<endl<<sum;
	return 0;
}

