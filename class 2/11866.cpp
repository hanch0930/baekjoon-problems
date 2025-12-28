#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int N, K, index{0};
    cin >> N >> K;
    vector<int> v(N);
    for (int i = 0; i < N; ++i) {
        v[i] = i + 1;
    }
    cout << '<';

    while (v.size() > 1)
    {
        index += K - 1;
        int n = v.size();
        if (index >= n)
        {
            index %= n;
        }

        cout << v[index] << ", ";
        v.erase(v.begin() + index);
    }
        cout << v[0] <<'>';
    return 0;
}