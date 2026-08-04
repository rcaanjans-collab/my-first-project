#include<iostream.h>
#include<conio.h>

class a
{
public:
void test()
{
cout<<endl<<"Test method is executed";
}
};
class b:public a
{
public:
void disp()
{
cout<<endl<<"Disp method is executed";
}
};
main()
{
clrscr();
b obj;
obj.test();
obj.disp();
getch();
}