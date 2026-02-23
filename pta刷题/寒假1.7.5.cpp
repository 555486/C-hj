#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[10];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int count=0;
    int countt=0;
    int counttt=0;
    for(int i=0;i<n;i++)//0,-1
    {
        if(a[i]==0)
        {
            countt++;
        }
        else if(a[i]==-1);
        {
            counttt++;
        }
        
    }
    count=count+countt;
    if(counttt%2==1)
    {
        count=count+2;
    }
    cout<<count;






    return 0;
}
