#include <bits/stdc++.h>
using namespace std;
long long C, T, n, q;
long long a[500010], x[500010], b[500010], c[500010];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);  
    cin.tie(0ll), cout.tie(0ll);
    // cout << (long double)500010 * 5 * 4 / 1024 / 1024;
    cin >> C >> T;
    for (long long t = 0; t < T; t++)
    {
        cin >> n >> q;
        for (long long i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (long long j = 1; j <= n; j++)
        {
            cin >> x[j];
        }
        if (15 <= C && C <= 17)
        {
            memset(b, 0, sizeof b);
            memset(c, 0, sizeof c);
            for (long long i = 1; i <= n; i++)
            {
                b[i] = b[i-1] + a[i];
                c[i] = max(c[i-1], a[i]-b[i-1]);
            }
            for (long long i = 1; i <= q; i++)
            {
                long long bb, y, r;
                cin >> bb >> y >> r;
                long long len1 = lower_bound(x+1, x+n+1, r-(y-x[1])) - x;
                long long len2 = lower_bound(c+1, c+n+1, bb) - c - 1;
                cout << b[min(len1, len2)] + bb << " ";
            }
            cout << "\n";
            continue;
        }
        for (long long i = 1; i <= q; i++)
        {
            long long bb, y, r, st;
            cin >> bb >> y >> r;
            st = lower_bound(x+1, x+n+1, y) - x;
            r -= x[st] - y;
            long long d = 1;
            memset(b, 0, sizeof b);
            memset(c, 0, sizeof c);
            while (r >= 0 && st <= n && st >= 1)
            {
                if (b[st])
                {
                    st += d;
                    r -= abs(x[st] - x[st-d]);
                    continue;
                }
                if (bb >= a[st])
                {
                    // printf("%lld %lld %lld\n", bb, st, r);
                    bb += a[st];
                    b[st] = 1;
                    st += d;
                    r -= abs(x[st] - x[st-d]);
                }
                else
                {
                    c[st]++;
                    if (c[st] == 2)
                    {
                        break;
                    }
                    d = -d;
                    st += d;
                    r -= abs(x[st] - x[st-d]);
                }
            }
            cout << bb << " ";
        }
        cout << endl;
    }
    return 0;
}