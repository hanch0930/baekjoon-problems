#include <iostream>
#include <vector>
// #include <algorithm>

using std::cin, std::cout, std::vector;
void swap(int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}

int partition(vector<int> &v, int left, int right)
{
    int i{left}, j{right}, p{v[left]};
    while (i < j)
    {
        while (i < right && p >= v[i]) i++;
        while (j > left && p < v[j]) j--;
        if (i < j)
            swap(v[i], v[j]);
    }
    swap(v[left], v[j]);
    return j;
}
void quick_sort(vector<int> &v, int left, int right)
{
    if (left < right)
    {
        int p = partition(v, left, right);
        quick_sort(v, left, p - 1);
        quick_sort(v, p + 1, right);
    }
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    int N;
    cin >> N;
    vector<int> v(N);
    for (int i{0}; i < N; ++i)
    {
        cin >> v[i];
    }
    quick_sort(v, 0, N - 1);
    // std::sort(v.begin(), v.end());
    for (int n : v)
    {
        cout << n << '\n';
    }
    return 0;
}