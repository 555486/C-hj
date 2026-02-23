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
	/*for(int i=1;i<=n;i++)
	{
		for(int j=1;j>=1;j++)              ³¢ÊÔÊ§°ÜÁË 
		{
			int temp=0;
			if(a[j]>a[i])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}*/
	for(int i=2;i<n;i++)
	{
		int temp=a[i];
		int j=i-1;
		while(j>=1&&temp<a[j])
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
	 } 
	
	
	
	
	
	
	for(int i=1;i<=n;i++)
	{
		cout<<a[i];
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
