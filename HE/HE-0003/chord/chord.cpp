#include <algorithm>
#include <iostream>
#include <cstring>
#include <vector>

using namespace std;

#define int long long

int ans;
int gcd(int a, int b)
{
    if (!b) return a;
    return gcd(b, a % b);
}

int Solve(__int128 a, __int128 b, __int128 x)
{
    __int128 d = (a + x) * (b + x) / __gcd(a + x, b + x);
    if (d > ans) return ans;
    return d;
}

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

    int c, T; cin >> c >> T;
    while (T--)
    {
        int a, b, c; cin >> a >> b, c = abs(a - b);
        if (a > b) swap(a, b);
        ans = a * b / __gcd(a, b);
        for (int i = 1; i * i <= c; i++)
        {
            if (c % i) continue;
            int qwq = i * (a / i);
            if (qwq < a) qwq += i;
            if (qwq >= a) ans = min(ans, Solve(a, b, qwq - a));
            qwq = (c / i) * (a / (c / i));
            if (qwq < a) qwq += c / i;
            if (qwq >= a) ans = min(ans, Solve(a, b, qwq - a));
        }
        cout << ans << '\n';
    }

    return 0;
}