#include <iostream>
using namespace std;
int main()
{
    int n,pos,num;
    cin>>n;
    int arr[n+1];
    for(int i=0;i<n;i++)
        arr[i]=i+1;
    cin>>num>>pos;
    for(int i = n; i >= pos; i--) 
	{
        arr[i] = arr[i-1];
    }
    arr[pos-1] = num;
    
    
    
    

    for(int i=0;i<=n;i++)
        cout<<arr[i]<<" ";
    return 0;
}


