#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    if (10 <= c && c <= 12)
    {
        while (t--)
        {
            cin >> a >> b;
            long long ans = a * b;
            cout << ans << '\n';
        }
    }
    else if (16 <= c && c <= 18)
    {
        while (t--)
        {
            cin >> a >> b;
            if (a < b)
                swap(a, b);
            if (a % b == 0)
                cout << a << '\n';
            else if (a - b == 1)
            {
                long long ans = a * b;
                cout << ans << '\n';
            }
            else
            {
                long long ans = a * b;
                long long t = a - b;
                long long aa, bb;
                long long amod = a % t;
                long long bmod = b % t;
                if (amod == 0)
                    aa = a;
                else
                    aa = a - amod + t;
                if (bmod == 0)
                    bb = b;
                else
                    bb = b - bmod + t;
                long long gg = __gcd(aa, bb);
                long long ll = aa / gg * bb;
                ans = min(ans, ll);
                cout << ans << '\n';
            }
        }
    }
    else
    {
        while (t--)
        {
            cin >> a >> b;
            if (a < b)
                swap(a, b);
            if (a % b == 0)
                cout << a << '\n';
            else if (a - b == 1)
            {
                long long ans = a * b;
                cout << ans << '\n';
            }
            else
            {
                long long h = a - b;
                long long ans = a * b;
                for (long long i = 1; i <= h; i++)
                {
                    if (h % i == 0)
                    {
                        long long t = h / i;
                        long long aa, bb;
                        long long amod = a % t;
                        long long bmod = b % t;
                        if (amod == 0)
                            aa = a;
                        else
                            aa = a - amod + t;
                        if (bmod == 0)
                            bb = b;
                        else
                            bb = b - bmod + t;
                        long long gg = __gcd(aa, bb);
                        long long ll = aa / gg * bb;
                        ans = min(ans, ll);
                    }
                }
                cout << ans << '\n';
            }
        }
    }
    return 0;
}