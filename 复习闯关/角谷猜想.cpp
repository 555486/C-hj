#include <iostream>
using namespace std;
int getNumber()
{
	int n; 
	cin>>n;
	return n;
 } 
 
//int JaoGuGuess(int n)
void JaoGuGuess(int n) 
{
	//不用了cout<<n;//这里要先输出初始值 
	while(n!=1)
	{
		if(n%2==0)
		{
			n=n/2;
		}
		else
		{
			n=n*3+1;
		}
		cout<<" "<<n; 
		//return n;不能在这返回，因为要继续循环直到n=1 ，而且这个函数是没有返回值的函数 
	}cout<<endl;
}











int main(){
    int a;
    a=getNumber();//确保输入的是一个自然数  无参数调用(函数后面直接是括号） 
    JaoGuGuess(a);//函数不输出序列 
    return 0;
}
