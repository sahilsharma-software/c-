#include<iostream>
using namespace std;
class demo
{
	public:
	int a=0;
	int *p =new int;
	
	
	
	demo(int x ,int y)
	{
		a =x;
		*p =y;
	}
	~demo()
	{
		delete p;
	}
	
	void update()
	{
		a =a+1;
		*p =*p+1;
		
	}
	void show()
	{
		cout<<"value of a"<<a;
		cout<<endl<<" value of p "<<*p;
	}
	
};
int main()
{
	demo obj(100,200);
	demo obj2(obj);
	
	obj.update();
	obj.show();
	
	obj2.show();
	
	
	return 0;
	
	
	
	
}

