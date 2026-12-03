#include <bits/stdc++.h>
using namespace std;
long long c, t;
#define int long long
bool check(long long x)
{
    for (int i = 2; i * i <= x; ++i)
        if (x % i == 0)
            return false;
    return true;
}

long long lcm(int a, int b)
{
    return a / __gcd(a, b) * b;
}

int bl(int a, int b)
{
    int l = lcm(a, b);
    int ans = l;
    for (int i = a, j = b; min(i, j) <= min(a, b) + abs(a - b); ++i, ++j)
        ans = min(ans, lcm(i, j));
    return ans;
}

int solve(int x, int y)
{
    if (x < y)
        swap(x, y);
    int t = x - y;
    // cout << "t:" << t << " ans:";
    if (t < y)
    {
        // cout <<"   Now t < y, y:"<< y << " ans: ";
        return lcm(x, y);
    }
    int op = t / y;
    for (int i = op; i >= 1; --i)
        if (t % i == 0)
        {
            t /= i;
            break;
        }
    int psd = (t - (x % t));
    return min(lcm(x, y), x + (psd == t ? 0 : psd));
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a == b)
            cout << a << '\n';
        else if (a % b == 0 || b % a == 0)
            cout << max(a, b) << '\n';
        // long long gcd = __gcd(a, b);
        else if (abs(a - b) == 1)
            cout << a * b << '\n';

        else if (check(abs(a - b)))
            cout << (abs(a - b) >= min(a, b) ? 2 * abs(a - b) : bl(a, b)) << '\n';
        else if ((c <= 9 && c != 0) || (13 <= c && 15 >= c))
            cout << bl(a, b) << '\n';

        else
            cout << solve(a, b) << '\n';
    }
}
