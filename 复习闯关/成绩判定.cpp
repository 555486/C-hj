#include <iostream>
using namespace std;
int main()
{
   int repeat;
   cin>>repeat;	
   for(int i=0;i<repeat;i++) //i<=repeat则为循环了repeat+1次 ，因为i从0开始的 
   {
   	int score;
	cin>>score; 
   	if(score<60)
   	{
   		cout<<"Fail"<<" ";
	   }
	else 
	{
		cout<<"Pass"<<" ";
	}
   }
	
	
	
	
	
	
	
	
	
	
	return 0;
 } 
