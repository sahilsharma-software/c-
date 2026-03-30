//jumping statement by using continue;

#include<iostream>
using namespace std;
int main()
{
	int i;
	for(i=1;i<29;++i)
	{
		if(i==12)
		continue;
		if(i==19)
		continue;
		cout<<i<<endl;
	}
	return 0;
}
