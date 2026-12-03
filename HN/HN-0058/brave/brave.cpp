#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
long long c, T, n, q, a[N], x[N], nex[N], las[N], b, y, t, f, p, l, r, mid, rt, ins[N], fins[N], cnt, sum[N], ac[N], mn[N];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
	cin  >> c >> T;
    while (T--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
            nex[i] = i + 1, las[i] = i - 1;
            sum[i] = sum[i - 1] + a[i];
            ac[i] = max(a[i] - sum[i - 1], 0ll);
            mn[i] = max(mn[i - 1], ac[i]);
        }
        for (int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        for (int i = 1;i <= q;i++)
        {
            cin >> b >> y >> t;
            if (15 <= c && c <= 17)
            {
                l = 0, r = n;
                while (l < r)
                {
                    mid = (l + r + 1) / 2;
                    if (b >= mn[mid] && x[mid] - y <= t)
                    {
                        l = mid;
                    }
                    else
                    {
                        r = mid - 1;
                    }
                }
                cout << b + sum[l] << " ";
                continue;
            }
            l = 1, r = n + 1;
            while (l < r)
            {
                mid = (l + r) / 2;
                if (x[mid] > y)
                {
                    r = mid;
                }
                else
                {
                    l = mid + 1;
                }
            }
            p = l;
            f = 1;
            rt = 0;
            while (rt < 2 && p >= 1 && p <= n && t >= abs(x[p] - y))
            {
                t -= abs(x[p] - y);
                y = x[p];
                if (b >= a[p])
                {
                    rt = 0;
                    b += a[p];
                    if (10 <= c && c <= 12 && b >= 30)
                    {
                        break;
                    }
                    nex[las[p]] = nex[p], las[nex[p]] = las[p];
                    if (!fins[nex[p]])
                    {
                        fins[nex[p]] = 1;
                        ins[++cnt] = nex[p];
                    }
                    if (!fins[las[p]])
                    {
                        fins[las[p]] = 1;
                        ins[++cnt] = las[p];
                    }
                    p = (f?nex[p]:las[p]);
                }
                else
                {
                    rt++;
                    f ^= 1;
                    p = (f?nex[p]:las[p]);
                }
            }
            if (b >= 30 && 10 <= c && c <= 12)
            {
                if (f)
                {
                    l = p, r = n;
                    while (l < r)
                    {
                        mid = (l + r + 1) / 2;
                        if (x[mid] - y <= t)
                        {
                            l = mid;
                        }
                        else
                        {
                            r = mid - 1;
                        }
                    }
                    b += sum[l] - sum[p];
                }
                else
                {
                    l = 1, r = p;
                    while (l < r)
                    {
                        mid = (l + r) / 2;
                        if (y - x[mid] <= t)
                        {
                            r = mid;
                        }
                        else
                        {
                            l = mid + 1;
                        }
                    }
                    b += sum[p - 1] - sum[l - 1];
                }
            }
            cout << b << " ";
            for (int i = 1;i <= cnt;i++)
            {
                fins[ins[i]] = 0;
                nex[ins[i]] = ins[i] + 1, las[ins[i]] = ins[i] - 1;
            }
            cnt = 0;
        }
        cout << "\n";
    }
    return 0;
}
