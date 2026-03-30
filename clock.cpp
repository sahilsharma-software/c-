#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
	int hours,minutes,seconds;
	cout<<"enter hours\n";
	cin>>hours;
	cout<<"enter minutes\n";
	cin>>minutes;
	cout<<"enter seconds\n";
	cin>>seconds;
	
	while(true)
	{
		while(hours<24)
		{
			while(minutes<60)
			{
				while(seconds<60)
				{
					Sleep(1000);
					system("cls");
					cout<<"hours"<<ends<<":"<<hours<<"minutes"<<ends<<":"<<minutes<<"seconds"<<ends<<":"<<"seconds :"<<seconds;
					seconds++;
				}
				minutes++;
				seconds=0;
				
			}
			hours++;
			minutes=0;
		}
		
	}
	return 0;
}
/*
#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
	int h,m,s;
	cout<<"enter time in format Hours: minutes: seconds \n";
	cin>>h>>m>>s;
	while(true)
	{
	while(h<24)
	{
	while(m<60)
	{
		
	
	while(s<60)
	{
		Sleep(1000);
		system("cls");
		
		cout<<h<<":"<<m<<":"<<s<<endl;
		s ++;
	
	}
	m++;
	s=0;
}
h++;
m=0;
}
h=0;
}

	return 0;
}8*/
