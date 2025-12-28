#include <iostream>
#include <queue>

using namespace std;

int main()
{
    int N;
    cin >> N;
    queue<int> q;
    for(int i = 1; i <= N; ++i)
    {
        q.push(i);
    }

    while(q.size() > 1)
    {
        q.pop(); // 제일 위에 카드 버림
        q.push(q.front()); // 다음 위에 카드 밑으로 옮김
        q.pop();
    }
    cout << q.front();
}
