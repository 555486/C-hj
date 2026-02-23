#include <iostream>
using namespace std;
int main()
{
	int a[10];
	for(int i=0;i<10;i++)
	{
		cin>>a[i];	
		/*if(a[min]<a[i])
		{找比较不开for循环怎么比 
			cout<<a[min];
		}*/
	}
	int max=a[0];//令最值为第一项 
	int min=a[0];
	for(int i=0;i<10;i++)
	{
	 
		if(a[i]>max)
		{
			max=a[i];
		}
	    if(a[i]<min)  // 找最小值
        {
            min =a[i];
        }
}
cout<<"max="<<max<<","<<"min="<<min<<endl;
	
	
	
	
	
	
	
	
	
	return 0;
}
