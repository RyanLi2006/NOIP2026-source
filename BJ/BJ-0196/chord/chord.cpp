#include <bits/stdc++.h>
using namespace std;
vector<pair<long long, long long> > v;
long long gcd(long long a, long long b)
{
    return b == 0 ? a : gcd(b, a % b);
}
long long lcm(long long a, long long b)
{
    return a / gcd(a, b) * b;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int tmp, t;
    cin >> tmp >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a < b)
            swap(a, b);
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        for (int i = 1; i <= 100000; i++)
            if ((a - b) % i == 0)
            {
                long long x = i, y = (a - b) / i;
                long long dx = x * ((a + x - 1) / x) - a, dy = y * ((a + y - 1) / y) - a;
                v.push_back({a + dx, b + dx});
                v.push_back({a + dy, b + dy});
            }
        long long ans = 1e18;
        for (auto i : v)
            ans = min(ans, lcm(i.first, i.second));
        cout << ans << '\n';
        v.clear();
    }
    return 0;
}
