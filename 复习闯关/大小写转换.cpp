#include <iostream>
using namespace std;
int main()
{
	char a;
	cin>>a;
	char b;
	//b=char(int a+32); int a是声明语法，不是转换语法
	b=char(a-32); //小写转大写 
	cout<<b<<endl;
	
	
	
	
	
	
	
	
	return 0;
}
