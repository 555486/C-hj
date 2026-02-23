//用临时变量 把第一个数保存进去，再用最后一个数覆盖第一个数
#include <iostream>
using namespace std;
int main()
{
	int a[101];
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	/*int i=0;
	int j=sizeof(a)/sizeof(a[0])-1;
	for(i;i<j;i++)
	{
		for(j;i<j;j--)
		{
			int temp;
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
	}*/
	for (int i=0;i<n/2;i++)
	{
		int temp;
		temp=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=temp;
	}
	for(int i;i<n;i++)
	{
		cout<<a[i];
	 } 
	return 0; 
 } 
