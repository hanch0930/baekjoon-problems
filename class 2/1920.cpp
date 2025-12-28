#include <iostream>
#include <unordered_set>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    
    int N, M, n, m;
    unordered_set<int> us;
    cin >> N;
    for (int i{0}; i < N; ++i)
    {
        cin >> n;
        us.insert(n);
    }    

    cin >> M;
    for (int i{0}; i < M; ++i)
    {
        cin >> m;
        if (us.find(m) == us.end())
            cout << 0;
        else
            cout << 1;

        cout << '\n';
    }
    return 0;
}
