#include <iostream>
using namespace std;
int main()
{
	int n;
	int a;
	cin>>n>>a;
	int temp=0;
	int sum=0;
	for(int i=0;i<n;i++) //构造当前项temp 
	{
		temp=a+temp*10;
		sum+=temp; 
	}
	
	cout<<sum<<endl; 
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
