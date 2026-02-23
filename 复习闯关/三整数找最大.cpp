#include <iostream>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	/*
	独立的if可能被同时执行
	而else if则几个条件中只有一个会被执行 
	
	*/
	/* 逻辑结构出了问题,有可能输出两个相同的结果 
	if(a>=b&&a>c)
	{
		cout<<a<<endl;
	}
	else
	cout<<c<<endl;
	if(b>=a&&b>c)
	{
		cout<<b<<endl;
	}
	else
	cout<<c<<endl;
	*/
	if(a>=b&&a>=c)
	{
		cout<<a<<endl;
	 } 
	else if (b>=a&&b>c)
	{
		cout<<b<<endl;
	}
	else
	cout<<c<<endl;
	//法二调用max函数
	/*法三int max=a;
	 if(b>a)max=b
	 ......
	 cout<<max<<endl;
	*/
	
	
	
	
	
	
	
	
	return 0;
}
