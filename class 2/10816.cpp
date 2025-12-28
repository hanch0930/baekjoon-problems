#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    unordered_map<int, int> um;

    while (N--)
    {
        int n;
        cin >> n;
        um[n]++;
    }
    int M;
    cin >> M;
    while (M--)
    {
        int m;
        cin >> m;
        cout << um[m] << ' ';
    }    
    return 0;

}