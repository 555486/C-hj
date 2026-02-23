#include <iostream>
using namespace std;
int glc(int a,int b) 
	 {
	 	if(b==0)
	 	{
	 		return a;
		 }
		 return glc(b,a%b);
	 }
	 int lm(int a,int b)
	 {
	 	return a*b/glc(a,b);
	 }

int main()
{
     int a,b;
     int g,l;
     cin>>a>>b;
     g=glc(a,b);
     l=lm(a,b);
     cout<<g<<endl<<l<<endl;
	 
	 
	 
	 
	
	
	
	
	
	
	
	
	
	
	return 0;
}
