#include <iostream>
using namespace std;
int evaluate(int n1,int n2,char op)
{
	switch(op)
	{
	case'+': return n1+n2;
	case'-': return n1-n2;
	case'*': return n1*n2;
	case'/': return n1/n2;
	case'%': return n1%n2;
	default: return 0;  // 添加默认情况处理
}
}
int main()
{
	int n1,n2;
	char op;
	cin>>n1>>op>>n2;
	//cout<<evluate(n1,op,n2)<<endl;函数调用顺序与上面的不符合 
	cout<<evaluate(n1,n2,op) ;
	
	
	
	
	
	
	
	
	
	
	return 0;
}
