#include <iostream>
#include <string>
using namespace std;

int main()
{
    string code;
    cin >> code;
    
    int err, err_index, m{code[12] - '0'}, sum1{0};
    
    for (int i{0}; i < 12; ++i)
    {
        if (code[i] == '*')
        {
            err_index = i;
            continue;
        }
        if (i % 2 == 0)
        {
            sum1 += code[i] - '0';
            sum1 %= 10;
        }
        else
        {
            sum1 += 3 * (code[i] - '0');
        }
    }
    for (int i{0}; i <= 9; ++i)
    {
        int sum = sum1;
        if (err_index % 2 == 0)
        {
            sum += i;
            sum %= 10;   
        }    
        else
        {
            sum += i * 3;
            sum %= 10;
        }
        if ((sum + m) % 10 == 0)
        {
            cout << i;
            break;
        }

    }

    return 0;
}