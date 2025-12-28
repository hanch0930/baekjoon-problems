#include <string>
#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;
    string str;
    for (int i{0}; i < N; ++i)
    {
        cin >> str;
        int sum{0}; // ( : 1, ) : -1, -1이 나오면 끝, 다 더했을때 0이면 이상무 
        for (char s : str)
        {
            if (s == '(')
                sum++;
            else 
                sum--;
            
            if (sum < 0)
            {
                cout << "NO" <<'\n';
                break;
            }
        }
        if (sum == 0)
            cout << "YES" <<'\n';
        else if (sum > 0)
            cout << "NO" << '\n';
    }
    return 0;
}