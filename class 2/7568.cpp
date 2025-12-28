#include <iostream>
#include <vector>
using namespace std;

struct Build
{   
    int height;
    int weight;
};

int place(Build &n, vector<Build> &v)
{
    int count{1}, N{v.size()};
    for (int i{0}; i < N; ++i)
    {
        if (v[i].weight > n.weight && v[i].height > n.height)
            count++;
    }
    return count;
}

int main()
{
    int N;
    cin >> N;
    vector<Build> v(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> v[i].weight >> v[i].height;
    }

    for (Build n : v)
    {
        cout << place(n, v) << ' ';
    }
    return 0;
}