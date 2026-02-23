#include <iostream>
using namespace std;

int main()
{
    int count = 0;  
    int sum = 0;    
    int num;
    
    for (int i = 0; i < 10; i++)
    {
        cin >> num;
        
        if (num % 2 != 0)
        {
            count++;
            sum += num;
        }
    }
    
    cout << count << " " << sum << endl;
    
    return 0;
}

