#include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int reversed=0;
	int temp=n;
	while(temp!=0)
	{
		reversed=reversed*10+temp%10;
		temp=temp/10;
	}
	cout<<reversed<<endl;
	
	
	
	
	
	
	
	
	
	return 0;
}
