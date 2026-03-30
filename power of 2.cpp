#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int number,answer;
	bool result=false;
	cout<<"ENTER NUMBER";
	cin>>number;
	
    for(int i=0;i<=30;i++)
    {
    	answer=pow(2,i);
    	if(number==answer)
    	{
    		result=true;
    		break;
    		
    		
    		
		}
    	
	}
	cout<<"OUR RESULT IS\n ";
	if(result)
	{
		cout<<"true";
	}
	else
	{
		cout<<"false";
	}
	return 0;
	
	
	
	
	
}
