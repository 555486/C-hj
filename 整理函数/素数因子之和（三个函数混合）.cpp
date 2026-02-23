#include <iostream>
using namespace std;

bool prime (int n)
{
	if(n<2)
	   return false;
	for(int i=2;i*i<=n;i++)       //这里写掉了 
	   if(n%i==0)
	      return false;
	return true;
}

int sumofbit(int n)       //求各位数之和 
{
	int sum=0;
	while (n)             //核心是每次循环只取最后一位数求和 
	{
		sum+=n%10;        //累加进个位数 
		n/=10;            //去掉最后一位后的数字 
	}
	return sum;
}

int sumofprimebit(int n)
{
	int sum=0;
	int i=2;
	while(!prime(n))
	{
		if(n%i==0&&prime(i))        //i是n的因子且i为素数 
		{
			sum+=sumofbit(i);       //累加素数因子的各个位数之和 
			n=n/i;                  //找其他的素数因子 
		}
		else
		    i++;                    //若不是素数因子就找下一个数 
	}
	sum+=sumofbit(n);               //此时我的第一次编译忘掉了最后一次的n并没有参与进求和的过程中，应添加此行代码 
	return sum;                     
	 
}

int main()
{
	int n;
	cin>>n;
	if(prime(n))
	   cout<<"这是一个素数"<<endl;
	else
	   cout<<"它的素数因子和为："<<sumofprimebit(n)<<endl; 
}
