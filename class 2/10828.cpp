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
        cout << v.back();
        v.pop_back();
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
} // empty 함수 까지 완
void top(vector<int> &v)
{
    if (!v.empty())
        cout << v.back();
    else   
        cout << -1;
    cout << '\n';
}

int main()
{
    int N;
    cin >> N;
    vector<int> stack{};
    while(N--)
    {
        string str;
        cin >> str;
        if (str == "push")
        {
            int n;
            cin >> n;
            push(stack, n);
        }
        if (str == "top")
            top(stack);
        if (str == "size")
            size(stack);
        if (str == "empty")
            empty(stack);
        if (str == "pop")
            pop(stack);
    }

    return 0;
}

