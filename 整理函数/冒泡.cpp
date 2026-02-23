#include <iostream>
using namespace std;
int main()
{
	int a[100];
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=n;i>=2;i--)
	{
		for(int j=1;j<=i-1;j++)
		{
			int temp=0;
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		cout<<a[i];
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
