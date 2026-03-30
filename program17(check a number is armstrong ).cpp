/* to check a number is armstrong or not 

#include<iostream>
using namespace std;
int main()
{
	int i,sum=0,orig;
	cout<<"enter any number";
	cin>>i;
	
	orig=i;
	while(i>0)
	{
		sum=sum+(i%10)*(i%10)*(i%10);
		i=i/10;
	}
	if (sum==orig)
	{cout<<"number is armstrong";
	
	}
	else
	{
		cout<<"number is not armstrong";
	}
	retursn 0;
}*/

//using for loop

#include<iostream>
using namespace std;
int main()
{
	int i,orig,sum=0;
	cout<<"enter any number";
	cin>>i;
	
	orig=i;
	
	for(;i>0;i=i/10)
	{
		sum=sum+(i%10)+(i%10)+(i%10);
		
	}
	if(orig==sum)
	{cout<<"number is armstrong";
	
	
	}
	else
	{
		cout<<"number is not armstrong";
		
	}
	return 0;
}


