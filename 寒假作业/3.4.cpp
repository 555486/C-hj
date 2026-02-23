#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a,b,c;
	c=n%10;
	b=n/10%10;
	a=n/100;
	if(n==a*a*a+b*b*b+c*c*c)
	{
		cout<<"yes";
	}
	else
	{
		cout<<"no";
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
