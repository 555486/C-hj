#include <iostream>
using namespace std;
int main()
{
	int a[100];
	int n;
	cin>>n;//输入数组的长度，先写掉了 
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	 } 
	for(int j=0;j<n;j++)
	{
		/*if(j%2==1)//这样写只是判断下标是否为奇数而不是数组中的数是否为偶数 
		{
		  a[i]=a[j];
		  cout<<a[i]<<endl;	这样写i在循环中没被定义，而且太复杂
		  
		}
		else
		{
			
		}*/
		if(a[j]%2==1)
		{
			cout<<a[j];
		 } 
	}cout<<endl; 
	for(int j=0;j<n;j++)
	{
		/*if(j%2==0)
		{
			a[i]=a[j];
			cout<<a[j]<<endl;
		}
	}同理*/ 
	if(a[j]%2==0)
	{
		cout<<a[j];
	 } 
    }
	
	
	
	
	
	
	
	return 0;
}
