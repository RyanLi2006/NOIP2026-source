#include <bits/stdc++.h>
using namespace std;
namespace chaynflow
{
    #define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
    #define il inline
    #define ll long long
    #define inf 1000000000
    #define INF 1000000000000000000ll
    const int N = 5e5 + 5;
    int cid, T, n, q, lg[N], a[N], f[N][20], g[N][20]; ll x[N], s[N];
    il ll S(int l, int r) {if (l > r) return 0; return s[r] - s[l-1];}
    il int findl(int p, ll b)
    {
        int o = lg[p]; if (b >= inf) return 0;
        if (o > 3 && g[p][4] > b) o = 3;
        for (int i = o; i >= 0; i--)
            if (p >= (1 << i) && b >= g[p][i]) b += S(p - (1 << i) + 1, p), p -= 1 << i;
        return p;
    }
    il int findr(int p, ll b)
    { 
        int o = lg[n-p+1]; if (b >= inf) return n + 1;
        if (o > 3 && f[p][4] > b) o = 3;
        for (int i = o; i >= 0; i--)
            if (p + (1 << i) - 1 <= n && b >= f[p][i]) b += S(p, p + (1 << i) - 1), p += 1 << i;
        return p;
    }
    int main()
    {
        FILE("brave");
        ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
        lg[1] = 0;
        for (int i = 2; i < N; i++) lg[i] = lg[i>>1] + 1;
        cin >> cid >> T;
        int cnt = 0;
        while (T--)
        {
            cin >> n >> q; cnt++;
            for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i-1] + a[i], f[i][0] = g[i][0] = a[i]; 
            for (int i = 1; i <= n; i++) cin >> x[i];
            for (int h = 1; h <= 19; h++)
            {
                for (int i = 1; i + (1 << h) - 1 <= n; i++)
                {
                    int p = i + (1 << h - 1); ll w = f[p][h-1] - S(i, p - 1);
                    int v = (w < 0 ? -1 : (int)w); f[i][h] = max(f[i][h-1], v);
                }
                for (int i = (1 << h); i <= n; i++)
                {
                    int p = i - (1 << h - 1); ll w = g[p][h-1] - S(p + 1, i);
                    int v = (w < 0 ? -1 : (int)w); g[i][h] = max(g[i][h-1], v);
                }
            }
            int mx = 0;
            for (int _ = 1; _ <= q; _++)
            {
                int y; ll b, k; cin >> b >> y >> k;
                int pos = upper_bound(x + 1, x + n + 1, y) - x - 1;
                bool L = 0, R = 0; int l = pos, r = pos + 1;
                for (int i = 1; k; i++)
                {
                    if (i & 1)
                    {
                        if (r > n) break;
                        int nr = findr(r, b); R = (nr == r);
                        if (nr > n || x[nr] > y + k)
                            pos = upper_bound(x + 1, x + n + 1, y + k) - x - 1, b += S(r, pos), k = 0;
                        else k -= x[nr] - y, b += S(r, nr - 1), r = nr, y = x[nr];
                    }
                    else 
                    {
                        if (l < 1) break;
                        int nl = findl(l, b); L = (nl == l);
                        if (nl < 1 || x[nl] < y - k)
                            pos = lower_bound(x + 1, x + n + 1, y - k) - x, b += S(pos, l), k = 0;
                        else k -= y - x[nl], b += S(nl + 1, l), l = nl, y = x[nl];
                    }
                    if (L && R) break;
                }
                cout << b << " \n"[_==q]; 
            }
        }
        return 0;
    }
}
int main() {return chaynflow::main();}
