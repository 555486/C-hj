#include <iostream>
using namespace std;

int main()
{
    int repeat;
    cin >> repeat;
    
    for (int i = 0; i < repeat; i++)
    {
        int score;
        cin >> score;
        
        if (i > 0)
        {
            cout << " ";  
        }
        
        if (score < 60)
        {
            cout << "Fail";
        }
        else
        {
            cout << "Pass";
        }
    }
    
    cout << endl;
    
    return 0;
}

