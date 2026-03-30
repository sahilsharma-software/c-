#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int number,rev=0;
	cout<<"ENTER NUMBER \n";
	cin>>number;
	
	if(number>=-(pow(2,31))   && number<=(pow(2,32)-1))
	{
		for(;number>0;number=number/10)
		{
			rev=(rev*10)+(number%10);
			
			
		}
		cout<<"REVERSE OF A NUMBER IS "<<rev;
		
		
	}
	else 
	{
	return 0;
	}
	
	
}
