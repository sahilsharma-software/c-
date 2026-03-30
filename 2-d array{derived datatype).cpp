//  2d array
#include<iostream>
using namespace std;
int main()
{
	int a[2][2],i,j;
	cout<<"enter array element:";
	for(i=0;i<=1;i++)            //nested for loop
	{
		for(j=0;j<=1;j++)
		{
			cin>>a[i][j];  //10 20 30 40
		} 
	}
		
	cout<<"\n array element:\n";
	for(i=0;i<=1;i++)            
	{
		for(j=0;j<=1;j++)
		{
			cout<<a[i][j]<<ends;  //10 20
			                    //30 40
		}
		cout<<endl;
	}
	return 0;
}
