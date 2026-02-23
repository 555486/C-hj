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
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
				int temp=0;
			if(a[i]>a[j])
			{
			
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			 } 
			
		}
	}
		for(int i=1;i<=n;i++)
	{
		cout<<a[i];
	}
	
	
	
	
	
	
	
	
	
	return 0;
}
