#include <iostream>
using namespace std;

bool prime (int n)
{
	if(n<2)
	   return false;
	for(int i=2;i*i<=n;i++)
	   if(n%i==0)
	      return false;
	return true;
}
int main()
{
	int n;
	cin>>n;
/*	bool prime(n);                      此为错误写法，这只能代表声明一个名为prime的bool型的变量 
	if (true)
	    cout<<"true"<<endl;
	else
	    cout<<"false"<<endl;
	
}
*/
    bool result =prime(n);
    if(result)
       cout<<"true"<<endl;
    else
       cout<<"false"<<endl;
}
