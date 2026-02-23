#include <iostream>
using namespace std;
bool isleapyear(int year)
{
	if(year%4==0&&year%100!=0||year%400==0)
	{
		return true;
	}
	else
	{
		return false;
	}
}
int main()
{
	int count=0;
	for(int i=1900;i<=2000;i++)
	{
		if(isleapyear(i))
		{
			cout<<i<<" "; 
			count++;
			if(count%5==0)
			{
			    cout<<endl;	
			}
		}
		
	}
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
 } 
