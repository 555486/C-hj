#include <iostream>
using namespace std;

int main(){
    int arr[10];
    int i,n;
    cin>>n;//n<=10
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    //数组元素逆置
    converse(arr,n);
    //输出
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
