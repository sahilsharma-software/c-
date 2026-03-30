//STUDENT MANAGEMENT  SYSTEM 

#include<iostream>
#include<vector>   // used to assign memory

using namespace std;
class student 
{
	private:
	char name[99];
	int roll_no;
	char gender[99];
	int age;
	public:
		void enter();
		void show();
	    void search();
	    void update();
	    void deleteData();	
}l[99];
int total=0;
void student ::enter()
{

   int choice;
   total=total+choice;
   cout<<" HOW MANY STUDENT DO YOU WANT TO ENTER \n";
   cin>>choice;
   for(int i=0;i<choice;i++)
   {
   	cout<<"================================================ \n";
   	cout<<i+1<<">"<<ends<<"ENTER DATA OF STUDENT ::"<<i+1<<endl<<endl;
   	cout<<"ENTER NAME OF STUDENT \n";
   	cin>>l[total].name;
   	cout<<"ENTER ROLL NO OF STUDENT \n";
   	cin>>l[total].roll_no;
   	cout<<"ENTER GENDER OF STUDENT \n";
   	cin>>l[total].gender;
   	cout<<"ENTER AGE OF STUDENT \n";
   	cin>>l[total].age;
   	
   	cout<<"================================================= \n";
   }
	
}
void student :: show()
{
	
	cout<<"=================================================\n";
	cout<<"DATA OF STUDENT IS BELOW \n";
	
	for(int i=0;i<total;i++)
	{
		cout<<i+1<<" NAME "<<" IS "<<l[i].name<<endl;
		cout<<"ROLL NO IS"<<" "<<l[i].roll_no<<endl;
		cout<<"GENDER IS "<<l[i].gender<<endl;
		cout<<"AGE IS "<<l[i].age<<endl;
		
		cout<<"=================================================\n";
	}
}
void student :: search()
{
	
}
void student::update()
{
	
}
int main()
{
	student obj;
	int ch;
	while(true)
	{
		cout<<"STUDENT MANAGEMENT SYSTEM \n";
		cout<<"======================================\n";
		cout<<" 1)... TO ENTER DATA \n";
		cout<<"2)....  TO SHOW DATA \n";
		cout<<"3)..... TO SEARCH DATA \n";
		cout<<"4).... TO UPDATE DATA \n";
		cout<<"5).... TO DELETE DATA \n";
		cout<<" 6)... EXIT \n";
		cout<<"====================================== \n";
		
		cout<<"ENTER ANY CHOICE FROME ABOVE \n";
		cin>>ch;
		switch(ch)
		{
			case 1:
				obj.enter();
				break;
				
				case 2:
					obj.show();
					break;
					
					case 3:
						break;
						
						
						
		}
		
	}
	
	
	
	
	
	return 0;
}
