#include <iostream>
#include <cctype>
#include <string>

using namespace std;
void fizzbuzz(int& n)
{
    if (n % 15 == 0)
        cout << "FizzBuzz";
    else if (n % 3 == 0)
        cout << "Fizz";
    else if (n % 5 == 0)
        cout << "Buzz";
    else
        cout << n;
}
int main()
{
    string a;
    int n, n_index;
    for (int i{1}; i <= 3; ++i)
    {
        cin >> a;
        if (isdigit(a[0]))
        {
            n = stoi(a);
            n_index = i;
        }
    }
    int answer = n + 4 - n_index;
    fizzbuzz(answer);
    return 0;
}
