#include<iostream.h>
#include<conio.h>
class myclass
{
	public:
	int a,b,c;
	myclass()
	{
		cout<<"i am doom";
	}
	myclass(int a)
	{
		cout<<"\njack rechaer";
	}
	myclass(int b,int c)
	{
		cout<<"\n wooooooooooooooooo";
	}
};
void main()
{
	clrscr();
	myclass m;
	myclass m2(69);
	myclass m3(89,58);

	getch();
}