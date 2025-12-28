#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binary_search(vector<int> &v, int n)
{
    int left = 0, right = v.size() - 1;

    while(left <= right)
    {
        int mid = left + (right - left) / 2;
        if (v[mid] == n)
            return 1;
        else if(v[mid] < n)
            left = mid + 1;
        else
            right = mid - 1;
    }
        return 0;
}


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   
    
    int N, M, n, m;
    
    cin >> N;
    vector<int> v(N);
    for (int i{0}; i < N; ++i)
    {
        cin >> v[i];
    }    
    sort(v.begin(), v.end());

    cin >> M;
    for (int i{0}; i < M; ++i)
    {
        cin >> m; 
        cout << binary_search(v, m) << '\n';
    }
    return 0;
}
