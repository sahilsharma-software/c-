//frint fibonacci series using while loop


#include<iostream>
using namespace std;
int main()
{
	int n,x=0,y=1,z=0;
	cout<<"enter any numbr";
	cin>>n;
	
	while(z<=n)
	{
		cout<<z<<endl;
		x=y;
		y=z;
		z=x+y;
	}
	return 0;
}

#include<iostream>
using namespace std;
int mai()
{
	int n,x,y,z;
	cout<<"entera ny; number";
	cin>>n;
	
	x=0;
	y=1;
	for(z=0;z<=n;z=x+y)
	{
		cout<<z;
		x=y;y=z;
	}
}
