 #include<iostream>
 using namespace std;
 int main()
 {
 	int a[100];
 	int pos,num,i;
 	cout<<"enterr array elements";
 	for(i=0;i<5;i++)
 	{
 		cin>>a[i];
	 }
	 cout<<"enter pos and num elements;\n";
 	cin>>pos>>num;
 	
 	for(i=4;i>=pos;i--)
 	{
 		a[i+1]=a[i];
 		a[pos]=num;
	 }
	 cout<<"neew array;";
	 for(i=0;i<6;i++)
	 {
	 	cout<<a[i]<<ends;
	 }
	 return 0;
 }
