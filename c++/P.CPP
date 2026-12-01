#include<iostream.h>
#include<conio.h>
class myclass
{
	public:
	myclass()
	{
		cout<<"\nsearch";
	}
	myclass(int a)
	{
		cout<<"\ncompile";
	}
	myclass(int b,int c)
	{
		cout<<"\nrun";
	}
};
void main()
{
	clrscr();
	myclass m;
	myclass m1(12);
	myclass m2(12,30);

	getch();
}