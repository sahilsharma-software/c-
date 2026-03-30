#include<iostream>
using namespace std;
class Library
{
	private:
		char bName[88];
		char aName[99];
		int price;
		int id_no;
		
		public:
			void add_book();
			void display_book();
	
};
void Library::add_book()
{
	cout<<"ENTER BOOK NAME \n";
	cin.ignore();
	cin.getline(bName,88);
//	cin.ignore();
	cout<<" ENTER AUTHOR NAME \n";
	cin.ignore();
	cin.getline(aName,99);
	
	cout<<"ENTER BOOK PRICE \n";
	cin>>price;
	cout<<"ENTER ID NO..";
	cin>>id_no;
}
int main()
{
	
	Library obj;
	while(true)
	{
	
	int ch;
	cout<<"--------\n";
	cout<<"WELCOME TO LIBRARY \n";
	cout<<"=======";

	cout<<" 1).. ADD BOOKS \n";
    cout<<" 2).. DISPLAY INFORMATION \n";
    cout<<"3).. ENTER YOUR CHOICE FROME ABOVE \n";
	cin>>ch; 
	switch(ch)
	{
		case 1:
			obj.add_book();
			break;
			
			case 2:
			//	obj.display_book();
				break;
				
		case 3:
		if(ch==3)
		
		{
			exit(0);
		}
		default:
			cout<<"INVALID INPUT \n";
	}
	
	
	
	
	
	
	
	
	
	
}
return 0;
}
