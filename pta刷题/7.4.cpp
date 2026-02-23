#include <iostream>
using namespace std;
int main()
{
	int n;
	int a[101];
	cin>>n; 
	int sum=0;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;i<n;i++)
	{
		if(a[i]%2==1)
	{
		sum+=a[i];
	}
	 } 
	
	cout<<sum;
	
	
	
	
	
	
	
	
	
	return 0;
 } 
