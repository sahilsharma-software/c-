#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
	double height,weight ;
	char unit_height,unit_weight;
   double bmi;
	
	
	
	cout<<"ENTER weight \n";
	cin>>weight;
	
		
	cout<<"TELL WHETEHRH YOU WANT WEIGHT IS IN KILOGRAM  (K)   OR IN POUNDS(P)  \n";
	cin>>unit_weight;
    
	
	cout<<"enter height \n";
	cin>>height;
	
	cout<<"TELL WHETHER YOU ENTER HEIGHT IN CENTIMETER(c) OR IN METER(m) \n";
	cin>>unit_height;

	
	system("cls");
	
	cout<<"YOUR BMI IS CALCULATING !! BE PATIENT";
	for(int i=1;i<=3;i++)
	{
		cout<<".";
		Sleep(1000);
		
	}
	
	if(unit_height=='c'  && unit_weight=='p'  )
	{
		weight=weight*0.453592;
		height=height/100;
		
		bmi=weight/(height*height);
		
		cout<<"\n YOUR BMI IS "<<endl<<bmi;
		
	}
	else if(unit_height=='m'  &&   unit_weight=='k')
	{
		bmi=weight/(height*height);
		cout<<"YOUR BMI IS "<<ends<<bmi;
	}
	
	else if(unit_height=='c'  && unit_weight=='k')
	{
		weight=weight;
			height=height/100;
		
		bmi=weight/(height*height);
		
		cout<<"\n YOUR BMI IS "<<endl<<bmi;
	}
	
	else if(unit_height=='m'  &&  unit_weight=='p')
	{
		weight=weight*0.453592;
			
		bmi=weight/(height*height);
		cout<<"\n YOUR BMI IS "<<endl<<bmi;
	}
	
	
	else
	{
		cout<<" \nPLEASE! ENTER CORRECT UNIT OF HEIGHT \n";
		exit(0);
	}
	
	if(bmi<=18)
	{
		cout<<"\n YOU ARE UNDER WEIGHT \n";
		cout<<endl;
	}
	else if(bmi>18  &&  bmi<25)
	{
		cout<<"\nNORMAL WEIGHT \n";
		
	}
	else if(bmi>=25  &&  bmi<=30)
	{
		cout<<" \n !!  overweight \n";
	}
	else
	{
		cout<<"\n YOU ARE OBESE \n";
	}
	
	return 0;
}
