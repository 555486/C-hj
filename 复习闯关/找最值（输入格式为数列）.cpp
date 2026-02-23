#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int max=n;
	int min=n;
	while(cin>>n)
	{
		if(n==0)
		  break;
		
		if(n>max)
		{
			max=n;
		}
		if(n<min)
		{
			min=n;
		}
	 } 
	
	cout<<"max="<<max<<endl;
	cout<<"min="<<min<<endl; 
	
	
	
	
	
	
	
	
	
	
	return 0;
}
