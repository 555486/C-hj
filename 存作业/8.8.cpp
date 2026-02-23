#include <iostream>
using namespace std;
int main(){
	int a[20];
	for(int i=0;i<20;i++)
	{
		cin>>a[i];
	}
	for (int i = 0;i<20;i++) 
	{
        if (a[i] % 2 == 0) 
		{
            continue;
        }
    }
	
	int minn = i;
	for(int j=i+1;j<20;j++)
	{
		if(a[j]%2==1&&a[j]<a[minn])
		{
			minn=j;
		}
	}
	if (minn != i) 
	{
            int temp = a[i];
            a[i] = a[minn];
            a[minn] = temp;
    }	
	
	
    for(int i =0;i<20;i++)
    {
    	cout<<a[i];
    	if(i<19)
    	{
    		cout<<" ";
		}
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
