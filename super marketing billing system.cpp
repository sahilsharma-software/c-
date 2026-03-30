#include<iostream>
#include<fstream>
#include<sstream>    // header file for other data type to convert into string
#include<windows.h>
#include<string>
using namespace std;
class Bill
{
	private:
		string item;
		int rate;
		int quantity;
		public:
			Bill():item(" "),rate(0),quantity(0)    // we make a constructor and we initialize the data member
			{
				
			}
	
};
int main()
{
	int a,i=0;
	int t;
	string text,old,password1,password2,pass ,name,password0,age,usermword,word1;
	string creds[2],cp[2];
	
	cout<<"\t\t\t\t\t\t\t\   SECURITY SYSTEM \t\t\t\t\t\t\t\n";
	cout<<"   __________________________"<<endl;
	cout<<"  | PRESS 1).. REGISTER      |"<<endl;
	cout<<"  | PRESS 2).. LOGIN         |"<<endl;
	cout<<"  | PRESS 3)..CHANGE PASSWORD|"<<endl;
	cout<<"  | PRESS 4).. END PROGRAM   |"<<endl;
	cout<<"  |__________________________|"<<endl;
	
	
	do
	{
	
		cout<<endl<<"WELCOME]n";
		cout<<"PLEASE ENTER YOUR CHOICE \n";
		cin>>a;
		switch(a)
		{
			case 1:
				{
					cout<<"_______________________\n";
					cout<<"|-----REGISTER---------|";
		      cout<<endl<<"|______________________|";
		      
		      cout<<"PLEASE ENTER YOUR NAME \n";
		      cin>>name;
		      cout<<"PLEASE ENTER YOUR PASSWORD\n";
		      cin>>password0;
		      cout<<"PLEASE ENTER YOUR AGE \n";
		      cin>>age;
		      
		      ofstream lovely("project1.txt");
		      lovely<<name<<endl;
		      
		      lovely<<password0<<endl;
		      
		      lovely<<age<<endl;
		      
		      lovely.close();
		      
		      cout<<"REGISTRATION SUCCESSFUL \n";
		      
		      
		      
		      
		      
		      
		      
					
			}
			break;
		}
	
		cout<<"enter n to continue \n";
		cin>>t;
	}
		while(t=='n'    ||   t=='N');
	

	

	return 0;
	
	
}

