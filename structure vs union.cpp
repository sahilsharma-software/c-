//  differ structure and union

#include<iostream>
using namespace std;
struct stu
{
	int marks; //int 4 byte
	float avg;  //float 4 byte
	double salary; //double8 byte (4+4+8=16)    //to increse range of float use double
};
union stu2
{
	int marks;  // int 4 byte
	float avg;  //float 4 byte
	double salary;  //double 8 byte  (8)
};
int main()
{
	struct stu s;
	struct stu s2;
	cout<<"structure size="<<sizeof(s)<<endl;
	cout<<"union size="<<sizeof(s2);
	return 0;
}
