#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, x[500005], a[500005], n, q;
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--)
        {
            int v, pos, ti, sum = 0, l = n, r = n+1;
            cin >> v >> pos >> ti;
            for (int i = 1; i <= n; i++)
            {
                if (x[i] > pos)
                {
                    r = pos;
                    l = pos-1;
                    break;
                }
            }
            bool ok = 1;
            while ((v>=a[l]||v>=a[r]) && ok)
            {
                while (r<=n && v>=a[r])
                {
                    if (sum+x[r]-pos <= ti)
                    {
                        sum += x[r]-pos;
                        v += a[r];
                        pos = x[r];
                        r++;
                    }
                    else
                    {
                        ok = 0;
                        break;
                    }
                }
                if (r >= n+1) break;
                if (!ok) break;
                while (l>=1 && v>=a[l])
                {
                    if (sum+pos-x[l] <= ti)
                    {
                        sum += pos-x[l];
                        v += a[l];
                        pos = x[l];
                        l--;
                    }
                    else
                    {
                        ok = 0;
                        break;
                    }
                }
                if (l <= 0) break;
            }
            cout << v << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
