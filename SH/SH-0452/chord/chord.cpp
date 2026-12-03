#include <bits/stdc++.h>
using namespace std;
long long check(long long delt2, long long a, long long b)
{
    long long x = delt2 - a % delt2;
    if (a % delt2 == 0)
        x = 0;
    a += x;
    b += x;
    return a * b / __gcd(a, b);
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        if (b % a == 0)
        {
            cout << b << endl;
            continue;
        }
        long long delt = b - a;
        if (delt == 0)
        {
            cout << a << endl;
            continue;
        }
        vector <int> v;
        for (int i = 1; i * i <= delt; i++)
        {
            if (delt % i == 0)
            {
                v.push_back(delt / i);
                v.push_back(i);
            }
        }
        long long ans = 1000000000000000000ll;
        for (auto u : v)
            ans = min(ans, check(u, a, b));
        cout << ans << endl;
    }
    return 0;
}