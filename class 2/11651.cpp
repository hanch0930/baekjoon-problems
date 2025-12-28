#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Point{
    int x;
    int y;
};

int main()
{
    int N;
    cin >> N;
    vector<Point> v(N);
    for (int i{0}; i < N; ++i)
    {
        cin >> v[i].x >> v[i].y;
    }
    sort(v.begin(), v.end(), [](Point p1, Point p2)
    {
        if (p1.y != p2.y)
            return p1.y < p2.y;
        else
            return p1.x < p2.x;
    });
    for (Point n : v)
    {
        cout << n.x << ' ' << n.y << '\n';
    }
    return 0;
}