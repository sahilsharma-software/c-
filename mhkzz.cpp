//importing libraries
#include<stdio.h>
int main()
{

	//declaring variables
	int r,area,perimeter;
	clrscr();
	//inputting radius
	printf("enter radius of circle:");
	scanf("%d",&r);
	//calculating values by formulae
	area=3.14*r*r;
	perimeter=2*3.14*r;
	//getting output
	printf("the area of circle is:%d",area);
	printf("the perimeter of circle is:%d",perimeter);
	
	return(0)
	
}

