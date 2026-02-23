#include <iostream>
using namespace std;
int sumofproperfivisors(int n)
{
	int sum=0;
	for(int i=1;i<n;i++)//此处i不能从0开始，n不能除0 
	{
		if(n%i==0)
		{
			sum+=i;
		}
	}
	return sum;
}
int main()
{
	int a,b;
	cin>>a>>b;
	int suma=sumofproperfivisors(a);
	int sumb=sumofproperfivisors(b);
	if(suma==b&&sumb==a)
	{
		cout<<"yes"<<endl;
	}
	else 
	{
		cout <<"no"<<endl;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
