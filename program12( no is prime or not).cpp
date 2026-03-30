
#include<iostream>
using namespace std;
int main()
{
	int num,j,count=0;
	cout<<"enter any number";
	cin>>num;
	
	j=1;
    while(j<=num)
    {
    	if(num%j==0)
    	count++;
    	j++;
    	
	}
	if(count==2)
	{
		cout<<"it is a prinme number";
		
	}
    else
    {
    	cout<<"it is a composite number";
	}
	return 0;}
/*

//use for loop
#include<iostream>
using namespace std;
int main()
{
	int num,j,count=0;
	cout<<"enter any nu;mbr";
	cin>>num;
	
	for(j=1;j<=num;j++)
	{
		if(num%j==0)
		count++;
		
	}
		if(count==2)
	{
		cout<<"it is a prinme number";
		
	}
    else
    {
    	cout<<"it is a composite number";
	}
	return 0;
	
}*/
