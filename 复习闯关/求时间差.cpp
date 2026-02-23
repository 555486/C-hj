#include <iostream>
using namespace std;
#include <cmath>
int main()
{
	int h1,h2,m1,m2;
	cin>>h1>>m1>>h2>>m2;
	int t1,t2;
	t1=h1*60+m1;
	t2=h2*60+m2;
	int t0;
	//此处语法使用错误了t0=(abs)t2-t1;
	t0=abs(t2-t1);
	int h3,m3;
	/*h3=t0%60;
	m3=to-t3*60;这两个都表示错了，脑子不清白*/
    h3= t0/60;
    m3= t0%60;
	cout<<h3<<"h"<<":"<<m3<<"m"<<endl;
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
