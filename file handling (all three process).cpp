#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	//creating a file 
/*	ofstream file18("newfile18.txt");
	
	// write data in a file
	
	file18<<"Hello my name is sahil";
	
	file18.close();
*/
	string text;
	
	//reading data from the file
	
	ifstream readfile("newfile18.txt");
	
	while(getline (readfile,text))
	{
		cout<<text;
	}
	
	//honey.close();
}
