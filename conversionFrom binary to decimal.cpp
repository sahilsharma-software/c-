#include<iostream>
#include<math.h>
using namespace std;
int main()
{

   int num,bit;
   int answer=0;
   
   cout<<"ENTER NUMBER";
   cin>>num;
   
   int i=0;
   for(;num>0;num=num>>1)
   {
   	bit=num&1;
   	answer=bit*(pow(10,i))+answer;
   	i++;
   }
   cout<<" answer "<<answer;
   

   
  
   
   return 0;
  
}
