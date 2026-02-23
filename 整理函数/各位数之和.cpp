#include <iostream>
using namespace std;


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
int main(){
	
	int n;
	cin>>n;
	cout<<"各位数字之和为："<<sumofbit(n)<<endl; 
	
	
	
	
	
	return 0;
}
