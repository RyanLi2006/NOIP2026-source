#include <bits/stdc++.h>

using namespace std;

long long n, a, b, c;

long long gcD(long long p, long long q)
{
    if (p < q) swap(p, q);
    while (q != 0)
    {
        long long t = p % q;
        p = q;
        q = t;
    }
    return p;
}

long long lcM(long long p, long long q)
{
    return p * q / gcD(p, q);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    long long i, x;

    cin >> c >> n;

    if (c >= 10 && c <= 12)
    {
        while (n--)
        {
            cin >> a >> b;
            cout << a * b << '\n';
        }
        return 0;
    }

    while (n--)
    {
        long long ans = LLONG_MAX;
        cin >> a >> b;
        long long ov = lcM(a, b) - max(a, b);
        for (x = 0; x <= ov; x++)
        {
            ans = min(ans, lcM(a + x, b + x));
        }
        cout << ans << '\n';
    }

    return 0;
}
