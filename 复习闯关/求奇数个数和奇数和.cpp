#include <iostream>
using namespace std;
int main()
{
    int a[10];
	int count=0;
	int oddsum=0;
	for(int i=0;i<10;i++)
	{
		cin>>a[i];
		
		if(a[i]%2==1)
		{
			count++;
			oddsum+=a[i]; 
			
		}
		
		}	
	cout<<count<<" "<<oddsum<<endl;
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
