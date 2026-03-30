/*  fibonacci series(jupto n terms
)

#include<iostream>
using namespace std;
int main()
{
	int num,x,y,z,count=1;
	cout<<"enter any number"
	;cin>>num;
	
	x=0;
	y=1;
	z=0;
	while(count<=num)
	{
		cout<<"\n "<<z;
		x=y;y=z;z=x+y;
		count=count+1;
		
	}
	return 0;
}
*/

#include<iostream>
using namespace std;
int main()
{
	int num,x=0,y=1,z=0,count;
	cout<<"enter any number";
	cin>>num;
	
	for(count=1;count<=num;count=count+1)
	{
		cout<<"\n "<<z;
		x=y;
		y=z;
		z=x+y;
		
	}
	return 0;
}
