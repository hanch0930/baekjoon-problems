#include <iostream>
#include <algorithm>
#include <vector>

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
    sort(v.begin(), v.end(), [] (Point a, Point b){
        if (a.x != b.x)
            return a.x < b.x;
        else
            return a.y < b.y; 
    });
    for (Point i : v)
    {
        cout << i.x << ' ' << i.y << '\n';
    }
    
    return 0;
}
