// to find a number is palindrone or not using while loop.
/*
#include<iostream>
using namespace std;
int main()
{
	int i,rev=0,orig;
	cout<<"enter any nujmber";
	cin>>i;
	orig=i;
	while(i>0)
	{
		rev=(10*rev)+(i%10);
		i=i/10;
	}
	if(orig==rev)
	{
		cout<<"it is palindrone number";
		
	}
	else
	{
		cout<<"it is nor palindrone";
		
	}
	return 0;
}*/


#include<iostream>
using namespace std;
int main()
{
	int i,rev=0,orig;
	cout<<"enter any number";
	cin>>i;
	
	orig=i;
	
	for(;i>0;i=i/10)
	{
		rev=(rev*10)+(i%10);
	}
	if(orig==rev)
	{cout<<"enter number is palindrone ";
	
	}
	else
	{cout<<"number is not palindrone";
	}
	
	return 0;
}
