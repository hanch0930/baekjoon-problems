#include <iostream>
#include <string>
#include <stack> 

using namespace std;

int main() {
    int N;
    cin >> N;
    while(N--)
    {
        string str;
        cin >> str;
        stack<char> s;
        bool is_vps = true;
        for (char c : str)
        {
            if (c == '(')
                s.push(c);     
            else
            {
                if (s.empty())
                {
                    is_vps = false;
                    break;
                }
                else
                    s.pop();
            }
        }
        if (s.empty() && is_vps)
            cout << "YES" << '\n';
        else    
            cout << "NO" <<'\n';
    }
    return 0;
}