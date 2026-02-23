#include <iostream>
using namespace std;
int main()
{
	int a[1000];
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;i<n;i++)
	{
	    int minn=i;
		for(int j=i+1;j<n;j++)
		{
		   if(a[j]<a[minn])
		   {
		   	minn=j;
			   }	
		}
		if(minn != i)
		{
			int temp=a[i];
			a[i]=a[minn];
			a[minn]=temp;
		}
	}
	for(int i=0;i<n;i++)
	{
		cout<<a[i];
		if(i<n-1)
		{
			cout<<" ";
		}
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
