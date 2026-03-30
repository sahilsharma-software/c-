#include<iostream>
using namespace std;
int main()
{
	int num,i,check=0;
	cout<<"enter number which you want to check prime or composite \n";
	cin>>num;
	bool flag=true;
	
	for(i=2;i<num;i++)
	{
		if(num%i==0)
		{
		flag=false;
		break;
		
		}
	}
	if(num==1)
	{
		cout<<"neiterh prime nor composeit\n";
	}
	if(flag==true)
	{
		cout<<"prime ";
	}
	else
	{
		cout<<"composite \n";
	}

	


	
	

	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
