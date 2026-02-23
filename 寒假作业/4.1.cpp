#include <bits/stdc++.h>
using namespace std;
int main()
{
	int x,y,r,x0,y0;
	cin>>x>>y>>r>>x0>>y0;
	double d=sqrt((x0-x)*(x0-x)+(y0-y)*(y0-y));
	if(d>r)
	{
		cout<<"out";
	}
	else if(d==r)
	{
		cout<<"on";
	}
	else
	{
		cout<<"in";
	}
	
	
	
	
	
	
	
	
	return 0;
}
