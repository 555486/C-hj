#include <bits/stdc++.h>
using namespace std;
int main()
{
	int x1,y1,x2,y2;
	cin>>x1>>y1>>x2>>y2;
	double d1,d2;
	d1=pow(x1*x1+y1*y1,0.5);
	d2=pow(x2*x2+y2*y2,0.5);
	if(d1<d2)
	{
		cout<<"("<<x1<<","<<y1<<")";
	}
	else
	{
		cout<<"("<<x2<<","<<y2<<")";
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
