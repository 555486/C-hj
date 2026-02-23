#include <iostream>
using namespace std;
int main()
{
	int a,n,c;
	n=5;
	a=12;
    c=a%=(n%=2);
    cout<<c<<endl;
	return 0;
}
