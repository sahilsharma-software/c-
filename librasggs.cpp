#include<iostream>
using namespace std;
class Library
{
	private:
		char book_name[88];
		char author_name[99];
		int price;
		int id_no;
		
		public:
			void add_book();
			void display_book();
	
};
void Library::add_book()
{
	cout<<"ENTER BOOK NAME \n";
    cin.getline(book_name,88);
    cout<<endl;
	cout<<" ENTER AUTHOR NAME \n";
	cin.getline(author_name,99);
	cout<<"ENTER BOOK PRICE \n";
	cin>>price;
	cout<<"ENTER ID NO..";
	cin>>id_no;
	cin.ignore();
}
int main()
{
	
	Library obj;
	while(true)
	{
	
	int ch;
	cout<<"\n --------\n";
	cout<<" \n    WELCOME TO LIBRARY \n";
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
