//   union

#include<iostream>
using namespace std;
union stu
{
	int roll;
	char name;
	float marks;
};
int main()
{
	union stu s;
	cout<<"enter student roll no";
	cin>>s.roll;
	 cout<<"roll"<<s.roll<<endl;
	cout<<"enter student name";
	cin>>s.name;
	cout<< "student name"<<s.name<<endl;
	cout<<"enter student marks";
	cin>>s.marks;
	cout<<" student marks"<<s.marks;
	return 0;
}
