#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void selectionSort(vector<int>& v)
{
    int n = v.size();
    for (int i{0}; i < n - 1; ++i)
    {
        int min_index{i};
        for (int j{i + 1}; j < n; ++j)
        {
            if (v[min_index] > v[j])
                min_index = j;
        }
        swap(v[i], v[min_index]);
    }
}
void print(vector<int> &v)
{
    for (int n : v)
    {
        cout << n << '\n';
    }
}
int main()
{
    int N;
    cin >> N;
    vector<int> v(N);
    for (int i{0}; i < N; ++i)
    {
        cin >> v[i];
    }
    //selectionSort(v);
    sort(v.begin(), v.end());
    print(v);
    return 0;
}


