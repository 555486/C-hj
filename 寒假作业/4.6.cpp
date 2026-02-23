#include <iostream>
using namespace std;
bool isleapyear(int year)
{
	if((year%4==0&&year%100!=0)||year%400==0)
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
	int year,month,day;
	cin>>year>>month>>day;
	int m[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	if(isleapyear(year))
	{
		m[2]=29;
	}
	int totalday=0;
	for(int i=0;i<month;i++)
	{
		totalday+=m[i];
	}
	totalday+=day;
	cout<<totalday;
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
