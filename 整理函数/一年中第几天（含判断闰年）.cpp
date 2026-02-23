#include <iostream>
using namespace std;
bool isleapyear(int y)
{
    if(y%4==0&&y%100!=0||(y%400==0))
    {return true;
	}
	else
	{
		return false;
	 } 
}
int main()
{
	int y,m,d;
	cin>>y>>m>>d;
	int a[]={0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	if(isleapyear(y))
	{
		a[2]=29;
	}
	int totaldays=0;
	for(int i=1;i<m;i++)//从一月开始加到输入月份 
	{
		totaldays+=a[i];
	}
	totaldays+=d;//再加上当前月份的天数 
	cout<<totaldays<<endl;
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
