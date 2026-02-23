#include <iostream>
using namespace std;
bool isleapyear(int y)
{
	if(y%4==0&&y%100!=0||y%400==0)
	{
		return true;
	}
	else
	    return false;
}

int total(int year,int month,int day)
{
	int startyear=2010,startmonth=1,startday=1;
	int totaldays=0;
	for(int y=startyear;y<year;y++)
	{
		if(isleapyear(y))
		{
			totaldays+=366;
		}
		else
		{
			totaldays+=365;
		}
	}
	int currentmonth[13];
	int a[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	for(int i=1;i<13;i++)
	{
	  
	   if(isleapyear(year))
	{
		a[2]=29;
	}
	 currentmonth[i]=a[i];
 } 
    for(int m=1;m<month;m++)
    {
    	totaldays+=currentmonth[m];
	}
	totaldays+=(day-startday)+1;
	return totaldays; 
}
int main()
{
    int year, month, day, n;
    cin >> year >> month >> day; 
    n = total(year, month, day); 
    if ((n % 5) < 4 && (n % 5) > 0) 
        cout << "´òÓæ" << endl;
    else
        cout << "É¹Íø" << endl;
    return 0;
}

