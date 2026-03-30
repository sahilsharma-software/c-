#include<iostream>
using namespace std;
int main()
{
	int choice ,r,i,j;
	cout<<"enter  your choice \n";
	cout<<"enter 1 for hollow square pattern \n";
	cout<<"enter 2 for hollow tringle pattern in incresing\n";
	cout<<"enter 3 for hollow decreasing pattern \n";
	cout<<"enter 4 to make a plus pattern \n";
	cout<<endl<<"enter 5 for swastik pattern \n";
	cout<<"enter 6 for hollow pyrammid pattern \n";
	cout<<"enter 7 for parallel beam pattern \n";
	cout<<"enter 8 for making number 8\n";
	cout<<"enter 9 for making alphabet P\n";
	cout<<"enter 10 for cross pattern \n";
	
	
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
		
		case 3:
			cout<<"your decreasing  tringle pattern is below \n ";
			cout<<"enter number of rows\n";
			cin>>r;
		for(i=1;i<=r;i++)
		
		{
			for(j=i;j<=r;j++)
			{
				if(i==1|| j==i    || j==r)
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
		
		
		
		case 4:
			cout<<"enter number of rows\n";
			cin>>r;
			cout<<"plus pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(i==r/2   || j==r/2)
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
			
				
		case 5:
			cout<<"enter number of rows\n";
			cin>>r;
			cout<<"swastik  pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(i==r/2   || j==r/2   ||i==1  &&  j>r/2  ||  i==r && j<r/2  || j==1 &&  i<r/2      ||  j==r  && i>r /2 )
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
			
			case 6:
				cout<<"enter number of rows\n";
				cin>>r;
				cout<<"your hollow pyramid pattern is below\n";
				for(i=1;i<=r;i++)
				{
					for(j=i;j<=r;j++)
					{
						cout<<" ";
					}
					for(j=1;j<=i;j++)
					
					{
						if(j==1  || i==r)
						{
						
						cout<<"*";
				}
				else
				{
					cout<<" ";
				}
					}
						for(j=1;j<i;j++)
						{
							if(j==i  ||  i==r)
							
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
		
		
		case 7:
			cout<<"enter numbe of rows\n";
			cin>>r;
			cout<<"parallel beam pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(j==1  ||  j==r)
					{
						cout<<"* ";
					}
					else
					{
						cout<<"   ";
					}
				}
				cout<<endl;
			}
			break;
		
		case 8:
			cout<<"enter number of rows\n";
			cin>>r;
			cout<<" number 8 is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(i==1  ||  j==1  || j==r  || i==r  || i==r/2+1)
					{
						cout<<"* ";
					}
					else
					{
						cout<<ends<<ends;
					}
				}
				cout<<endl;
			}
			break;
			
			case 9:
				cout<<"enter number of rows\n";
				cin>>r;
				cout<<"alphabet p is below\n";
				for(i=1;i<=r;i++)
				{
					for(j=1;j<=r;j++)
					{
						if(j==1  ||  i==1 ||  j==r  && i<=r/2  || i==r/2  )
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
		
		case 10:
			cout<<"enter number of rows\n";
			cin>>r;
			cout<<"cross pattern is below\n";
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					if(i==j  || i+j==r)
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
			
			default:
				cout<<"wrong output\n";
				break;
		
		
		
		
		
		
		
		
		
		
		
		
	}
}
