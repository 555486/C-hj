#include <iostream>
using namespace std;


void initScore(int score[], int n) 
{
    for(int i = 0; i < n; i++) 
	{
        cin >> score[i];
    }
}


int getMax(int score[], int n) 
{
    int max = score[0];  
    for(int i = 1; i < n; i++) 
	{
        if(score[i] > max) 
		{
            max = score[i];
        }
    }
    return max;
}


int getMin(int score[], int n) 
{
    int min = score[0];  
    for(int i = 1; i < n; i++) 
	{
        if(score[i] < min) 
		{
            min = score[i];
        }
    }
    return min;
}


double getAve(int score[], int n) 
{
    int sum = 0;
    for(int i = 0; i < n; i++) 
	{
        sum += score[i];
    }
    return (double)sum / n;  
}

int main(){
    int score[10];
    initScore(score, 10);  // 实现数组的初始化
    int max = getMax(score, 10);
    int min = getMin(score, 10);
    double ave = getAve(score, 10);
    cout << max << " " << min << " " << ave << endl;
    return 0;
}

