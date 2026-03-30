#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string str;
	ifstream file1("cpp.txt");
    while(getline (file1,str))
	{
		cout<<str<<endl;
		}	
	file1.close();
	return 0;
}
