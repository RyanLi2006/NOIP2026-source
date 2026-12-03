#include <bits/stdc++.h>
using namespace std;
int c, T;
bool isprime(long long x)
{
    if (x < 2)
        return false;
    for (long long i = 2; i * i <= x && i < i * i;)
    {
        if (x % i == 0)
            return false;
        i += i == 2 ? 1 : 2;
    }
    return true;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while (T--)
    {
        long long a, b;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        long long dt = b - a;
        if (dt == 0)
        {
            cout << a << '\n';
            continue;
        }
        else if (b % a == 0)
        {
            cout << b << '\n';
            continue;
        }
        else if (dt == 1)
        {
            cout << a * b << '\n';
            continue;
        }
        else if (isprime(dt))
        {
            cout << dt * 2 << '\n';
            continue;
        }
        long long ans = 0x3f3f3f3f3f3f3f3fLL;
        for (int i = 0; i <= b; i++)
        {
            long long na = a + i, nb = b + i;
            long long res = (unsigned long long)nb / __gcd(na, nb) * na;
            ans = min(ans, res);
        }
        cout << ans << '\n';
    }
    return 0;
}