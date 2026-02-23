#include <iostream>
using namespace std;
int main()
{
	int N;
	long long S;
	cin>>N>>S;
	string maxname ;
	long long maxstep=0;
	int count=0;
	for(int i=0;i<N;i++)
	{
		string name;
		long long step;
		cin>>name>>step;
		if(step>=S)
		{
			count++;
		}
		if(step>maxstep)
		{
			maxstep=step;
			maxname=name;
		}
	}
	cout<<count<<endl;
	cout<<maxname<<endl;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}

