//to find reverese of a numeber

/*#include<iostream>
using namespace std;
int main()
{
	int num,rev=0;
	cout<<"enterr any number";
	cin>>num;
	
	while(num>0)
	{
		rev=(10*rev)+(num%10);
		num=num/10;
		
	}
	cout<<"reverse number is found;"<<endl<<rev;
	return 0;
}*/

//usig for loop

#include<iostream>
using namespace std;
int main()
{
	int num,rev=0;
	cout<<"enter any numbser";
	cin>>num;
	
	for(;num>0;num=num/10)
	  {
	  rev=(rev*10)+(num%10);
}
	  cout<<"reverse number is found;"<<endl<<rev;
	  return 0;
	
}
