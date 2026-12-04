#include<iostream.h>
#include<conio.h>
class myclass
{
	public:
	myclass()
	{
		cout<<"===1";
	}
	void mymsg()
	{
		cout<<"\n this is test function";
	}
};
void main()
{
	clrscr();
	myclass m;
	m.mymsg();

	getch();
}
