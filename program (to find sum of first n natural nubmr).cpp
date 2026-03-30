// program to add sumo f first n natural number
/*
#include<iostream>
using namespace std;
int main()
{
	int n,i,sum=0;
	cout<<"enter any number";
	cin>>n;
	i=1;
	while(i<=n)
	{
		sum=sum+i;
		i=i+1;
		
	}
	cout<<"sum is"<<endl<<sum;
	return 0;
	
	
}*/

#include<iostream>
using namespace std;
int main()
{
	int n,i,sum=0;
	cout<<"enter any number";
	cin>>n;
	
	for(;i<=n;i++)
	{
		sum=sum+i;
		
	}
	cout<<"sum is "<<endl<<sum;
	return 0;
}
