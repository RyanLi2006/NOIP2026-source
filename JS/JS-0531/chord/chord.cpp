#include <bits/stdc++.h>
using namespace std;
#define int long long
#define SIZE 100000
#define endl "\n"
int n, m, a, b;
int isnotp[SIZE];
vector<int> pls;
int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}
int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}
// void euler()
// {
//     for (int i = 2; i < SIZE; i++)
//     {
//         if (!isnotp[i])
//         {
//             pls.emplace_back(i);
//             for (int j = 2; i * j < SIZE; j++)
//             {
//                 isnotp[i * j] = true;
//             }
//         }
//     }
// }
// bool check(int target)
// {

//     return false;
// }
void solve()
{
    cin >> a >> b;
    if (a > b)
        swap(a, b);
    int origin = lcm(a, b), ans = origin;
    if (b - a > 1)
    {
        for (int i = 1; a + i <= origin; i++)
        {
            ans = min(ans, lcm(a + i, b + i));
        }
    }

    cout << ans << "\n";
    // int l = max(a, b), r = a * b;
    // while (l < r)
    // {
    //     const int mid = (l + r) / 2;
    //     if (check(mid))
    //     {
    //         r = mid;
    //     }
    //     else
    //     {
    //         l = mid + 1;
    //     }
    // }
}
signed main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }

    return 0;
}