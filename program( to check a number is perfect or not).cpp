//for loop(to check a number is perfect or not)

#include<iostream>
using namespace std;
int main()
{
	int num,i,sum=0;
	cout<<"enter any number";
	cin>>num;
	
	for(i=1;i<num;i++)
	{
		if(num%i==0)
		{
			sum=sum+i;
		}
		
	}
	if(sum==num)
	{
		cout<<"no is perfect";
		
	}
	else
	{
		cout<<"no is not perfect";
	}
	return 0;
	
	
}

//while loop

/*#include<iostream>
using namespace std;
int main()
{
	int num,i,sum=0
	;
	cout<<"enter any number";
	cin>>num;
	
	i=1;
	while(i<num)
	{
		if(num%i==0)
		{
			sum=sum+i;
			i++;
		}
		
	}
	if(num==sum)
	{
		cout<<"number is perfect";
		
	}
	else
	{cout<<"no is not perfect";
	}
}*/
