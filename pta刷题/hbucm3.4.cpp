#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a,b,c;
	for(int i=0;i<n;i++)
	{
		cin>>a>>b>>c;
		if(a*b==c)
		{
			cout<<"Lv Yan";
		}
		else if(a+b==c)
		{
			cout<<"Tu Dou";
		}
		else
		{
			cout<<"zhe du shi sha ya!";
		}
	}
	 
	
	
	
	
	
	
	return 0;
}
