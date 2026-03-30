#include<iostream>
using namespace std;
int main()
{
	int choice ,r,i,j;
	cout<<"enter  your choice \n";
	cout<<"enter 1 for hollow square pattern \n";
	cout<<"enter 2 for hollow triangle  pattern \n";
	cout<<"enter 3 for hollow decreasing triangle  pattern \n";
	cout<<"enter 4 for hollow square pattern \n";
    cout<<"enter 5 for hollow square pattern \n";
	cout<<"enter 6 for hollow square pattern \n";
	cout<<"enter 7 for hollow square pattern \n";
	cout<<"enter 8 for hollow square pattern \n";
	cout<<"enter 9 for hollow square pattern \n";
	
	
	
	
	
	
	
	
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
					if(i==1  || i==r   || j==1  || j==r)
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
			cout<<"your half hollow triangle pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=i;j++)
				{
					if(j==1  || i==r    ||  i==j)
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
		
		case 3:
			cout<<"enter number of rows \n";
			cin>>r;
			cout<<"your half holow decresing pattern is belowj\n";
			for(i=1;i<=r;i++)
			{
				
				for(j=i;j<=r;j++)
				{
					if(j==1    )
					
					
                  {
                  	cout<<"*";
				 }					
				
				else
				{
					cout<<ends;
				}
					
				}
				cout<<endl;
				
		}
			break;
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
	}
}
