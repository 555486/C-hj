#include <iostream>
using namespace std;
int main()
{
    int n,num,m,len;  //m是目标进制 ，n是组数
    int re[50]={};    //num是待转换的十进制数，len记录转换后数字的位数 
    cin>>n;
    for(int t=1; t<=n; t++)
    {
        cin>>num>>m;       //进制转换核心 
        len=0;          
        while(num)         
        {
          re[len]=num%m;
              len++;
              num=num/m;
        }
        for(int i=len-1; i>=0; i--)   //控制逆序输出，re的下标为0123，所以要len-1 
        {
         if(re[i]<10)
         cout<<re[i];
         else
        cout<<(char)(re[i]-10+'A');   //大于10的部分用十六进制的字母输出 
        }
           cout<<endl;
    }
return 0;}

