#include<iostream>
using namespace std;
class vasu
{
	private:
	string gas;
	int money;
	public:
	int getMoney()
	{
		return money;
	}
	void setMoney(int m)
	{
		money=m;
		
	}
	string getGas()
	{
		return gas;
	}
	void setGas(string amountOfGas)
	{
		gas = amountOfGas;
	}
	
	
	
};
int main()
{
	vasu chottiGas;

	chottiGas.setGas("vasu di chotti gas ");
	cout<<chottiGas.getGas();
	
	chottiGas.setMoney(30);
	cout<<chottiGas.getMoney();
	
	
	
	
	
	
	
	
	
	return 0;	
}
