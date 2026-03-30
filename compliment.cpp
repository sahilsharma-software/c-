#include<iostream>
using namespace std;
int main()
{
	int num,mask=0,data;
	cout<<"ENTER NUMBER WHOSE COMPLIMENT YOU WANT TO FIND";
	cin>>num;
	cout<<endl;
	 data=num;
	
	if(num==0)
	{
		cout<<"COMPLIMENT OF NUMBER IS 1";
		return 0;
		
	}
	
	while(data!=0)
	{
		mask=(mask << 1) | 1;
		data=data >> 1;
	}
	
     int answer=(~num)&mask;
     
     cout<<"\n compliment of number is given below "<<answer;
     
     return 0;
     
     
	
	
	
}
