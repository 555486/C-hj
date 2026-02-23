#include <iostream>
using namespace std;
int main()
{
	int n,t,sum=0;
	cin>>n;
	while(n>9)
	{
		sum=0;
		cout<<n<<":";
		do
		{
			t=n%10;
			cout<<t;
			sum+=t;
			n/=10;
			if(n)
			     cout<<"+";
		}while(n);
		cout<<"="<<sum<<endl;
		n=sum; 
	}
	cout<<n<<endl;
	
	
	
	return 0;
}
