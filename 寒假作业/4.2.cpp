#include <bits/stdc++.h>
using namespace std;
int main()
{
	double h,w;
	cin>>h>>w;
	double b=w/h*h;
	if(18.5<=b<=24)
	{
		cout<<"normal"<<endl;
	}
	else if(24<b<=28)
	{
		cout<<"overweight";
	}
	else if(b<18)
	{
		cout<<"thin";
	}
	else
	{
		cout<<"fat";
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
