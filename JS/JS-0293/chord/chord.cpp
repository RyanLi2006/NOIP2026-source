#include <iostream>
#include <algorithm>
#define int long long
#define endl "\n"
using namespace std;

int cei(int x, int y)
{
    if (x % y == 0) return x / y;
    else return (x + y - (x % y)) / y;
}

int solve(int a, int b)
{
    if (a > b) swap(a, b);
    int k = b - a;
    int ans = a * b / __gcd(a, b);
    for (int i = 1; i * i <= k; i++)
    {
        if (k % i == 0)
        {
            if (i >= a) ans = min(ans, i * (i + k) / i);
            else {
                int tmp = (cei(a, i)) * i;
                ans = min(ans, tmp * (tmp + k) / __gcd(tmp, k));
            }
            if (k / i >= a) ans = min(ans, (k / i) * ((k / i) + k) / (k / i));
            else {
                int tmp = (cei(a, (k / i))) * (k / i);
                ans = min(ans, tmp * (tmp + k) / __gcd(tmp, k));
            }
        }
    }
    return ans;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        cout << solve(a, b) << endl;
    }
    return 0;
}
