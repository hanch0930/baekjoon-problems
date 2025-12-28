#include <iostream>
#include <vector>
#include <string>

using std::vector, std::cout, std::cin, std::string;

void push(vector<int> & v, int n)
{
    v.push_back(n);
}
void pop(vector<int> &v)
{
    if (!v.empty())
    {
        cout << v.front();
        v.erase(v.begin());
    }
    else
        cout << -1;
    cout << '\n';
}
void size(vector<int> &v)
{
    cout << v.size() << '\n';
}
void empty(vector<int> &v)
{
    if (v.empty())
        cout << 1;
    else   
        cout << 0;
    cout << '\n';
} 
void front(vector<int> &v)
{
    if (!v.empty())
        cout << v.front();
    else   
        cout << -1;
    cout << '\n';
}
void back(vector<int> &v)
{
    if (!v.empty())
        cout << v.back();
    else   
        cout << -1;
    cout << '\n';
}
int main()
{
    std::ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
   
    int N;
    cin >> N;
    vector<int> queue{};
    while(N--)
    {
        string str;
        cin >> str;
        if (str == "push")
        {
            int n;
            cin >> n;
            push(queue, n);
        }
        else if (str == "front")
            front(queue);
        else if (str == "size")
            size(queue);
        else if (str == "empty")
            empty(queue);
        else if (str == "pop")
            pop(queue);
        else if (str == "back")
            back(queue);
        else
            break;
    }

    return 0;
}

