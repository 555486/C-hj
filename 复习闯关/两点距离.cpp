#include <iostream>
using namespace std;
#include <cmath>
int main()
{
	//int 
	//int d;全定义错了
	double x1,y1,x2,y2;
	double d;
	cin>>x1>>y1>>x2>>y2;
	//此处忘记含根号的式子怎么写了,先写一种不带函数的
	 double dx = x2 - x1;
    double dy = y2 - y1;
    
    // 平方根等价于0.5次幂，这里也要加头文件 
    d = pow (dx*dx + dy*dy, 0.5);
	
	cout << d << endl; 
	
	/*
	若要使用函数就加cmath的头文件
	double d = sqrt(dx*dx + dy*dy); 
	
	
	
	*/
	
	
	
	
	return 0;
 } 
