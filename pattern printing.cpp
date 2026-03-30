#include<iostream>
using namespace std;
int main()
{
	int choice,r,i,j,b;
	cout<<"enter your choice\n";
	
	cout<<endl<<"enter 1 for square  pattern \n";
	cout<<endl<<"ener 2 for increasing half pyramid pattern \n";
	cout<<endl<<"enter 3 for decreasing triangle pattern \n";
	cout<<endl<<"enter 4 for right hand triangle pattern \n";
	cout<<endl<<"enter 5 for right side inverted pattern \n";
	cout<<endl<<"enter 6 for hill  pattern \n";
	cout<<endl<<"enter 7 for reverse hill pattern \n";
	cout<<endl<<"enter 8 for diamond patttern \n";
	cout<<endl<<"enter 9 for double diamond pattern \n";
	cout<<endl<<"enter 10 for butterfly pattern  \n";
	
	
	cin>>choice;
	
	switch(choice)
	{
		case 1:
			cout<<"your choice is square pattern \n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=r;j++)
				{
					cout<<"*"<<ends;
				}
				cout<<endl;
			}
		break;
			
		case 2:
			cout<<"increasing half pyramid pattern \n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=i;j++)
				{
					cout<<"*"<<ends;
					
				}
				cout<<endl;
			}
		break;
		
		case 3:
			cout<<"your choice is decresing trinagle pattern \n";
		cout<<"enter number of rows\n";
		cin>>r;
		for(i=1;i<=r;i++)
		{
			for(j=i;j<=r;j++)
			{
				cout<<"*";
			}
		
		
		cout<<endl;
	    }
		break;
		
		case 4:
			cout<<"your choice is right hand trinagle patter 0\n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<=r;i++)
			{
				for(j=i;j<=r;j++)
				{
					cout<<ends;
				}
				for(j=1;j<=i;j++)
				{
					cout<<"*";
				}
				cout<<endl;
			}
		break;
		
		case 5:
			cout<<"your choice is patter right side traingle \n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=i;j++)
				{
					cout<<" ";
				}
				for(j=i;j<=r;j++)
				{
					cout<<"*";
					
				}
				cout<<endl;
			}
			break;
			
		
		case 6:
		cout<<"your choice is hill pattern \n";
		cout<<"enter number of rows\n";
		cin>>r;
		for(i=1;i<=r;i++)
		{
			for(j=i;j<=r;j++)
			{
				cout<<ends;
			}
			for(j=1;j<=i;j++)
			{
				cout<<"*";
			}
			for(j=1;j<i;j++)
			{
				cout<<"*";
			}
			cout<<endl;
		}
		break;
		
		
			
		
		case 7:
			cout<<"your choice is reverse hill pattern \n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=i;j++)
				{
					cout<<" ";
				}
				for(j=i;j<=r;j++)
				{
					cout<<"*";
				}
				for(j=i;j<r;j++)
				{
					cout<<"*";
				}
				cout<<endl;
			}
    	break;
    	
    	
    	case 8:
    		cout<<"your choice is diamond pattern \n";
    		cout<<"enter number of rows\n";
    		cin>>r;
    		for(i=1;i<r;i++)
    		{
    			for(j=i;j<=r;j++)
				{
				cout<<" ";	
				}
				for(j=1;j<=i;j++)
				{
					cout<<"*";
				}
				for(j=1;j<i;j++)
				{
					cout<<"*";
				}
				cout<<endl;
			}
			for(i=1;i<=r;i++)
			{
				for(j=1;j<=i;j++)
				{
					cout<<ends;
				}
				for(j=i;j<=r;j++)
				{
					cout<<"*";
				}
				for(j=i;j<r;j++)
				{
					cout<<"*";
				}
				cout<<endl;
			}
	break;
	
	case 9:
		cout<<"your choice is double diamond\n";
		cout<<"enterr number of rows\n";
		cin>>r;
		for(i=1;i<r;i++)
		{
			for(j=i;j<=r;j++)
			{
				cout<<" ";
			}
			for(j=1;j<=i;j++)
			{
				cout<<"*";
			}
			for(j=1;j<i;j++)
			{
				cout<<"*";
			}
			
			
			for(j=i;j<=r;j++)
			{
				cout<<ends;
			}
			for(j=i;j<r;j++)
			{
				cout<<ends;
			
		}
		for(j=1;j<=i;j++)
		{
			cout<<"*";
		}
		for(j=1;j<i;j++)
		{
			cout<<"*";
		}  
		cout<<endl;
	}
		//  below vaste aa
		for(i=1;i<=r;i++)
		{
		for(j=1;j<=i;j++)
		{
			cout<<ends;
		}
		for(j=i;j<=r;j++)
		{
			cout<<"*";
		}
		for(j=i;j<r;j++)
		{
			cout<<"*";
		}
		for(j=1;j<=i;j++)
		{
			cout<<ends;
		}
		for(j=1;j<i;j++)
		{
			cout<<ends;
		}
		for(j=i;j<=r;j++)
		{
			cout<<"*";
		}
		for(j=i;j<r;j++)
		{
			cout<<"*";
    	}
	cout<<endl;
	}
		break;
		
		
		case 10:
			cout<<"butterfly pattern is given below\n";
			cout<<"enter number of rows\n";
			cin>>r;
			for(i=1;i<r;i++)
			{
				for(j=1;j<=i;j++)
				{
					cout<<"*";
				}
				for(j=i;j<=r;j++)
				{
					cout<<" ";
					
				}
				for(j=i;j<r;j++)
				{
					cout<<" ";
				}
				for(j=1;j<=i;j++)
				{
					cout<<"*";
				}
				cout<<endl;
			}
			for(i=1;i<=r;i++)
			{
				for(j=i;j<=r;j++)
				{
					cout<<"*";
					
				}
				for(j=1;j<=i;j++)
				{
				
			    cout<<ends;
		}
			for(j=1;j<i;j++)
			{
				cout<<" ";
			}
			for(j=i;j<=r;j++)
			{
				cout<<"*";
			}
			cout<<endl;
		}
			
			break;
			
			
			default:
				cout<<"wrong input \n";
				break;
	
	
}
	
	
	
	
	
	
	return 0;
}
