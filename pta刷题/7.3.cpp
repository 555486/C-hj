#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double a;
	cin>>a;
	int b=a*10; 
	int temp=b;
	int reversed=0;
	while(temp)
	{
		reversed=temp%10+reversed*10;
		temp=temp/10;
	}
	double result=double (reversed)/1000;
	cout<<fixed<<setprecision(3)<<result;
	
	
	
	
	return 0;
}
