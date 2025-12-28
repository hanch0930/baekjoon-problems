#include <iostream>

using std::cin, std::cout;
int main()
{
    int N;
    cin >> N;  
    int count[10000] = {0};
    for (int i {0}; i < N; ++i)
    {
        int n;
        cin >> n;
        count[n - 1]++;
    }

    for (int i {0}; i < 10000; ++i)
    {
        if (count[i] != 0)
        {
            for (int j{0}; j < count[i]; ++j)
            {
                cout << i + 1 << '\n';
            }
        }
    }
    return 0;
}