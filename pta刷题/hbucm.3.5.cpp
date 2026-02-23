#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[100];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	int k;
	int b[100];
	int count=0;
	cin>>k;
	for(int i=0;i<k;i++)
	{
		bool isfail=false;
		bool hasguess=false;
		int guess;
		for(int j=0;j<n;j++)
		{
			cin>>guess;
			if(guess==0)
			{
				continue;
			}
			else if(guess==a[j])
			{
				hasguess=true;
			}
			else
			{
				isfail=true;
			}
		}
		if(!isfail && hasguess)
	{
		cout<<"Da Jiang!!!"<<endl;
	}
	else
	{
		cout<<"Ai Ya"<<endl;
	}
	
	}
	
	
	
	
	
	
	return 0;
}
