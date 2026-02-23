#include <iostream>
using namespace std;
int main()
{
	int n,k;
	cin>>n>>k;
	int a[1000];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	int max=a[0];
	for(int i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	cout<<max;
	
	
	
	
	return 0;
}
