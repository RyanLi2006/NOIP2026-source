#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int a[N], x[N], s[N], b[N], q[N], c[N];
signed r[N][60], l[N][60];
int cr[N], cl[N];


signed main()
{
    // I Hate This Problem >_<
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        int n, Q;
        cin >> n >> Q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n; i++)
        {
            s[i] = s[i-1] + a[i];
            b[i] = a[i] - s[i-1];
            for (signed j = i-1; j >= 0; j--)
            {
                if (b[i] + s[j] <= 0) break;
                r[j][++cr[j]] = i;
            }
        }
        q[n+1] = 0;
        for (int i = n; i >= 1; i--)
        {
            q[i] = q[i+1] + a[i];
            c[i] = a[i] - q[i+1];
            for (signed j = i+1; j <= n+1; j++)
            {
                if (c[i] + q[j] <= 0) break;
                l[j][++cl[j]] = i;
            }
        }
        while (Q--)
        {
            int now, y, t;
            cin >> now >> y >> t;
            int pos = upper_bound(x+1, x+n+1, y)-x;
            // use r[pos-1][xxx] and l[pos][xxx]   pos-1 <y> pos
            signed nl = 1, nr = 1;
            int nowl = 0, nowr = 0;
            signed coll = pos, colr = pos-1;
            bool off = false;
            while (true)
            {
                int tl = nowl, tr = nowr;
                // go from y -> r[pos-1][xxx]
                while (true)
                {
                    if (nr == cr[pos-1]+1)
                    {
                        signed g = upper_bound(x+1, x+n+1, y+t)-x-1;
                        nowr += max(0ll, s[g] - s[colr]);
                        off = true;
                        break;
                    }
                    signed nxt = r[pos-1][nr];
                    if (t < x[nxt]-y)
                    {
                        signed g = upper_bound(x+1, x+n+1, y+t)-x-1;
                        nowr += max(0ll, s[g] - s[colr]);
                        off = true;
                        break;
                    }
                    t -= x[nxt] - y; y = x[nxt];
                    nowr += s[nxt] - s[colr]; colr = nxt;
                    if (b[nxt] + s[pos-1] > now + nowl)
                    {
                        nowr -= a[nxt], colr--;
                        break;
                    }
                    nr++;
                }
                if (off || t == 0) break;

                while (true)
                {
                    if (nl == cl[pos]+1)
                    {
                        signed g = lower_bound(x+1, x+n+1, y-t)-x;
                        nowl += max(0ll, q[g] - q[coll]);
                        off = true;
                        break;
                    }
                    signed nxt = l[pos][nl];
                    if (t < y-x[nxt])
                    {
                        signed g = lower_bound(x+1, x+n+1, y-t)-x;
                        nowl += max(0ll, q[g] - q[coll]);
                        off = true;
                        break;
                    }
                    t -= y-x[nxt]; y = x[nxt];
                    nowl += q[nxt] - q[coll]; coll = nxt;
                    if (c[nxt] + q[pos] > now + nowr)
                    {
                        nowl -= a[nxt], coll++;
                        break;
                    }
                    nl++;
                }
                if (off || t == 0) break;

                if (tl == nowl && tr == nowr) break;
            }
            cout << now+nowl+nowr << (Q?" ":"");
        }
        cout << "\n";
        for (int i = 0; i <= n+1; i++)
        {
            a[i] = x[i] = s[i] = b[i] = q[i] = c[i] = cr[i] = cl[i] = 0;
        }
    }
    return 0;
}//a[1] = 1, a[2] = 2;
//    for (int i = 3; i <= 100; i++)
//    {
//
//        a[i] = a[i-1]+a[i-2] + 1;
//        cout << i << " " << a[i] << '\n';
//    }
//   int tmp = r[pos-1][nr+1];
//                    if (!(nr < cr[pos-1] && b[tmp] + s[pos-1] <= now + nowl)) break;
//                    nr++;
//                    int nxt = r[pos-1][nr+1];
//                    if (t <= x[tmp] - y)
//                    {
//
//                    }
//                    t -= x[tmp] - y;
//                    y = x[tmp];
//                    nowr += s[(nr+1 == cr[pos-1]) ? n : r[pos-1][nr+1]] - s[tmp-1];
//                    flag = true;
