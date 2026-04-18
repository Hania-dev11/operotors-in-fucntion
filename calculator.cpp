#include<iostream>
using namespace std;
void Calculator(float a,float b, char c)
{
	if(c=='+')
	{
		cout<<"result is="<<a+b<<endl;
	}
	else if(c=='-')
	{
		cout<<"result is="<<a-b<<endl;
	}
	else if(c=='*')
	{
		cout<<"result is="<<a*b<<endl;
	}
	else if(c=='/')
	{
		cout<<"result is="<<a/b<<endl;
	}
	else
	{
		cout<<"wrong operators"<<endl;
	}
}
int main()
{
float a,b;
char c;
cout<<"first number="<<endl;
cin>>a;
cout<<"operator=";
cin>>c;
cout<<"second number="<<endl;
cin>>b;
Calculator(a,b,c);
return 0;
}
