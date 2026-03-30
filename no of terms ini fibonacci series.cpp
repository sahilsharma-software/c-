// no of terms in fibonacci series;
//using while loop

#include<iostream>
using namespace std;
int main()
{
	int n,x,y,z,count=1;
	cout<<"enterr any number";
	cin>>n;
	
	x=0;
	y=1;
	z=0;
	while(count<=n)
	{
	     cout<<z<<endl;
	     x=y;
	     y=z;
	     z=x+y;
	     count=count+1;
	}
	
	return 0;
}

//using forloop'
f
#include<iostream>
using namespace std;
int main()
{
	int n,x,y,z,count=1;
	cout<<"enter any number";
	cin>>n;
	
	x=0;
	z=0;
	y=1;
	for(count=1;count<=n;count=count+1)
	{
		cout<<z<<endl;
		x=y;
		y=z;
		z=x+y;
		
	}
}
