#include <iostream>
using namespace std;
int main()
{
	int a;
	cin>>a;
	int b,c,d;
	b=a/100;
	c=a/10%10;
	//d=a%100;п╢╢Мак
	d=a%10; 
	int g;
	g=d*100+c*10+b;
	cout<<g<<endl; 
	
	
	
	
	
	
	
	
	return 0;
}
