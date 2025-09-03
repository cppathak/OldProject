//Write a program in c to use a ladder if ...
#include<stdio.h>
#include<conio.h>
void main()
{
	char ch;
	clrscr();
	printf("Enter any true charecter value")
	scanf("%d",&ch);
	if(ch=='s')
	{
		printf("shubhas is student of GP lucknow");
	}
	else if(ch=='c')
	{
		printf("chandrapraksh from aligarh ");
	}
	else if(ch=='m')
	{
		printf("Monika  from Chharra ");
	}
	else if(ch=='R')
	{
		printf("Rishita is bad girl ");
	}
	else
	{
		printf("please enter a valid number ");
	}
	getch();
}
	