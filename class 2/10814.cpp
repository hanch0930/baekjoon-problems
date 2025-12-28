#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Info{
    string name;
    int age;
};

void merge(vector<Info> &v, int left, int mid, int right)
{
    vector<Info> temp(right - left + 1);
    int i{left}, j{mid + 1}, k{0};
    while (i <= mid && j <= right)
    {
        if(v[i].age <= v[j].age)   
            temp[k++] = v[i++];
        else
            temp[k++] = v[j++];
    }
    while (i <= mid) temp[k++] = v[i++];
    while (j <= right) temp[k++] = v[j++];
    int n = temp.size();
    for (int i{0}; i < n; ++i)
    {
        v[i + left] = temp[i];
    }
}

void merge_sort(vector<Info> &v, int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;
        merge_sort(v, left, mid);
        merge_sort(v, mid + 1, right);
        merge(v, left, mid, right);
    }
}
int main()
{
    int N;
    cin >> N;
    vector<Info> v(N);
    for (int i{0}; i < N; i++)
    {
        cin >> v[i].age >> v[i].name;
    }   
    merge_sort(v, 0, N -1);
    for (Info n : v)
    {
        cout << n.age << ' ' << n.name << '\n';
    }


    return 0;
}
