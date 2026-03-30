#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int number,bit,answer=0,secondbit,data;
	cout<<"ENTER NUMBER OF WHICH YOU WANT TO FIND 1'S COMPLIMENT \n";
	cin>>number;
	
	
	
	int i=0;
    if(number>=INT_MIN    &&   number<=INT_MAX)
    {
    	for(;number>0;number=number>>1)
    	{
    		bit=number&1;
    		answer=(bit*pow(10,i))+answer;
    		i++;
		}	
	cout<<"NUMBER IN BINARY FORM IS \n";
	cout<<answer<<endl;
	cout<<"ONE COMPLIMENT OF ABOVE NUMBER";
	
	for(;answer!=0;answer=answer>>1)
	{
		secondbit=answer&1;
		if(secondbit==0)
		{
		    cout<<(~secondbit);
		    
		}
		else if(secondbit==1)
		{
			cout<<(~secondbit);
		}
		
	}
	
    
    
	
	
    	
    	
    	
	}
	else
	{
		cout<<"ENTER NUMBER IS OUT FOR THE DATA -TYPE WE USED(INT)";
	}
	
	
}
