#include <iostream>
using namespace std;
int main()
{
	double C;
	cin>>C;
	double F;
	//F = (double)(9/5)*C + 32;   //这个是先算整数除法后再转换 
	F=(double)9/5*C+32; //或者用9.0/5或9/5.0 
	cout<<F<<endl;
	
	
	
	
	
	
	
	
	
	return 0;
}
