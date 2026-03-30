//goto jumping statement

#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"enter your age";
	cin>>age;
	if(age>=18)
	goto vote;
	else
	goto notvote;
	
      	vote:
		cout<<"yo are eligible to vote";
		return 0;
		notvote:
			cout<<"you are not eligible to work";
			return 0;
}
