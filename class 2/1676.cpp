#include <iostream>
using namespace std;
// 2는 무조건 엄청 많을 것

// int main()
// {
//     int N, count_5{0};
//     cin >> N;
//     while (N > 1)
//     {
//         int n = N--;
//         if (n % 5 != 0)
//             continue;
//         while(n % 5 == 0)
//         {
//             count_5++;
//             n /= 5;
//         }
//     }
//     cout << count_5;
    
//     return 0;
// }

int main() // 르장도르의 공식 버전
{
    int N, x5{5}, count{0};
    cin >> N;
    while (N > 0)
    {
        count += N / x5;
        x5 *= 5;
        N /= x5;
    }
    cout << count;
    return 0;
}