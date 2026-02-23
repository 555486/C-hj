#include <iostream>
using namespace std;
int delAndGetIndex(int arr[], int n)
{
    int count = 0;  
    for(int i = 0; i <n; i++)
    {
        if(arr[i] % 2 != 0)  
        {
            arr[count] = arr[i];  
            count++;              
        }
    }
    return count;  
}






int main(){
    int arr[10];
    int i;
    for(i=0;i<10;i++){
        cin>>arr[i];
    }
    int index=delAndGetIndex(arr,10);//删除数组中的偶数，并返回数组中剩余的奇数的个数
    //输出数组删除偶数后剩下的奇数
    for(i=0;i<index;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
