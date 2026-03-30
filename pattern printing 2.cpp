#include<iostream>
using namespace std;
int main()
{
	int choice ,r,i,j;
	cout<<"enter  your choice \n";
	cout<<"enter 1 for hollow square pattern \n";
	cout<<"enter 2 for hollow tringle pattern in incresing\n";
	
	
	
	
	
	cin>>choice;
	
	
	switch(choice)
	{
		case 1:
			cout<<"enter number of rows\n";
			cin>>r;
			cout<<"hollow square pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(i==1  ||  i==r  ||j==1  || j==r)
				{
				
				cout<<"* ";
			}
			else
			{
				cout<<"  ";
			}
			}
			cout<<endl;			
			}
			break;
			
		case 2:
		cout<<"enter number of rows\n";
		cin>>r;
		cout<<"hollow tringle pattern in incresing order is below\n";
		for(i=1;i<=r;i++)
		{
			for(j=1;j<=i;j++)
			{
				if(i==r  ||  j==1 || j==i)
				{
					cout<<"*";
				}
				else
				{
					cout<<" ";
				}
				
			}
		cout<<endl;	
		}	
		break;
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
	}
}
