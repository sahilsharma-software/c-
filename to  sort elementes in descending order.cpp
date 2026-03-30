#include<iostream>
using namespace std;
int main()
{
   int a[6],i,j,temp;
   cout<<"enter array elements\n";
   for(i=0;i<=5;i++)
   {
   	cin>>a[i];
   	
   }
   for(i=0;i<6;i++)
   {
   	for(j=i+1;j<=5;j++)
   	{
   	   if(a[j]>a[i])
		{
		  	temp=a[j];
		  	a[j]=a[i];
		  	a[i]=temp;
		}	
	}
   }
   cout<<"after sorting";
   cout<<endl;
   
   for(j=0;j<6;j++)
   {
   	cout<<a[j]<<ends;
   }
   return 0;
}
