#include<iostream>
using namespace std;
class demo
{
	private:
		
	int *p;
	int a;
	
	
	public:
	demo(int x , int y)
	{
		p =new int;
		a=x;
		*p=y;	
	}
	demo(demo &obj)
	{
		a =obj.a;
		p =new int;
		*p =*(obj.p);
		
		
		
	}
	~demo()
	{
		delete p;
	}
	void update()
	{
		a=a+1;
		*p=*p+1;
	}
	void show()
	{
		cout<<" value of a is "<<a<<endl<<"value of p is "<<*p<<endl;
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
