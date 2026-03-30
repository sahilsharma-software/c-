#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char string[33];
	int i,length,flag=0;
	cout<<"enter any string\n";
	cin>>string;
	
	length=strlen(string);
	for(i=0;i<length;i++)
	{
		if(string[i]!=string[length-i-1])
		{
			flag=1;
			break;
		}
	}
	
	if(flag==1)
	{
	
	cout<<string<<"enter string is not palindronw\n";
}
else
{
	cout<<"enter string is palindronw\n";
}
return 0;
}
