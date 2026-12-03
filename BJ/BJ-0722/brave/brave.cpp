#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 7;
long long a[N], p[N], lea[N], suma[N];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> p[i];
        p[n + 1] = 2e9;
        if (c >= 15 && c <= 17)
        {
            for (int i = 1; i <= n; ++i)
            {
                lea[i] = max(lea[i - 1], a[i] - suma[i - 1]);
                suma[i] = suma[i - 1] + a[i];
            }
        }
        for (int i = 1; i <= q; ++i)
        {
            long long b, t;
            long long y;
            cin >> b >> y >> t;
            int l = 1, r = n + 1, mid = -1, ans = 0;
            while (l <= r)
            {
                mid = (l + r) >> 1;
                if (y < p[mid]) ans = mid, r = mid - 1;
                else l = mid + 1;
            }
            if (t < p[ans] - y)
            {
                cout << b << " ";
                continue;
            }
            if (ans == n + 1)
            {
                cout << b << " ";
                continue;
            }
            //cout << ans << endl;
            t -= (p[ans] - y);
            if (c >= 15 && c <= 17)
            {
                l = 0, r = n, mid = 0, ans = 0;
                while (l <= r)
                {
                    mid = (l + r) >> 1;
                    if (b >= lea[mid]) ans = mid, l = mid + 1;
                    else r = mid - 1;
                }
                cout << b + suma[ans] << " ";
                continue;
            }
            int pos = ans, dir = 1, cnt = 0;
            l = ans - 1, r = ans;
            while (t >= 0)
            {
                cnt++;
                //cout << pos << " " << b << " " << l << " " << r << " " << t << " " << endl;
                if (b >= a[pos])
                {
                    b += a[pos];
                    if (dir == 1)
                    {
                        if (pos == n + 1) break;
                        else
                        {
                            if (t < p[pos + 1] - p[pos]) break;
                            else
                            {
                                t -= (p[pos + 1] - p[pos]);
                                pos++;
                                r++;
                            }
                        }
                    }
                    else
                    {
                        if (pos == 0) break;
                        else
                        {
                            if (t < p[pos] - p[pos - 1]) break;
                            else
                            {
                                t -= (p[pos] - p[pos - 1]);
                                pos--;
                                l--;
                            }
                        }
                    }
                }
                else
                {
                    if (dir == 1)
                    {
                        if (l == 0) break;
                        else
                        {
                            if (t < p[pos] - p[l]) break;
                            else
                            {
                                t -= (p[pos] - p[l]);
                                pos = l;
                                dir = 0;
                            }
                        }
                    }
                    else
                    {
                        if (r == n + 1) break;
                        else
                        {
                            if (t < p[r] - p[pos]) break;
                            else
                            {
                                t -= p[r] - p[pos];
                                pos = r;
                                dir = 1;
                            }
                        }
                    }
                }
                if (cnt > n + 1) break;
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
