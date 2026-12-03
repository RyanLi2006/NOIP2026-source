#include <bits/stdc++.h>
#define MR 1000000005
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 1e17
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e5 + 10;
namespace SGT
{
    int tr[N * 30], sum[N * 30], ls[N * 30], rs[N * 30], rt, ncnt;
#define ls(x) ls[x]
#define rs(x) rs[x]
    void pushup(int u)
    {
        tr[u] = max(tr[ls(u)], tr[rs(u)]);
        sum[u] = sum[ls(u)] + sum[rs(u)];
    }
    void update(int &u, int l, int r, int p, int v)
    {
        if (!u)
            u = ++ncnt;
        if (l == r)
            return (tr[u] = sum[u] = v, void());
        int mid = l + r >> 1;
        if (p <= mid)
            update(ls(u), l, mid, p, v);
        else
            update(rs(u), mid + 1, r, p, v);
        pushup(u);
    }
    int queryr(int u, int l, int r, int p, int v)
    {
        // cout << u << ' ' << l << ' ' << r << ' ' << p << ' ' << v << ' ' << tr[u] << endl;
        if (!u || tr[u] <= v)
            return MR;
        if (l == r)
            return (tr[u] > v ? l : -1);
        int mid = l + r >> 1;
        if (p <= mid)
        {
            int t = queryr(ls(u), l, mid, p, v);
            if (t < MR)
                return t;
            else
                return queryr(rs(u), mid + 1, r, p, v);
        }
        else
            return queryr(rs(u), mid + 1, r, p, v);
    }
    int queryl(int u, int l, int r, int p, int v)
    {
        // cout << u << ' ' << l << ' ' << r << ' ' << p << ' ' << v << ' ' << tr[u] << endl;
        if (!u || tr[u] <= v)
            return -MR;
        if (l == r)
            return (tr[u] > v ? l : -1);
        int mid = l + r >> 1;
        if (p > mid)
        {
            int t = queryl(rs(u), mid + 1, r, p, v);
            if (t > -MR)
                return t;
            else
                return queryl(ls(u), l, mid, p, v);
        }
        else
            return queryl(ls(u), l, mid, p, v);
    }
    int query(int u, int l, int r, int L, int R)
    {
        if (!u || L > R)
            return 0;
        if (L <= l && r <= R)
            return sum[u];
        int mid = l + r >> 1, res = 0;
        if (L <= mid)
            res += query(ls(u), l, mid, L, R);
        if (mid < R)
            res += query(rs(u), mid + 1, r, L, R);
        return res;
    }
}
using namespace SGT;
int n, q, a[N], b[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int Cas, T;
    cin >> Cas >> T;
    while (T--)
    {
        for (int i = 1; i <= ncnt; i++)
            tr[i] = ls[i] = rs[i] = sum[i] = 0;
        rt = ncnt = 0;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> b[i], update(rt, -MR, MR, b[i], a[i]);
        update(rt, -MR, MR, MR, INF);
        update(rt, -MR, MR, -MR, INF);
        while (q--)
        {
            int p, v, t, o = 1, flg = 0, l, r;
            cin >> v >> p >> t, l = r = p;
            while (t > 0 && -MR + 1 < l && r < MR - 1)
            {
                int tp, tot;
                if (o)
                {
                    tp = min(p + t, queryr(rt, -MR, MR, r + 1, v) - 1);
                    tot = query(rt, -MR, MR, r + 1, tp);
                    if (!tot)
                    {
                        if (flg)
                            break;
                        flg = 1;
                        o ^= 1;
                        t -= 2;
                    }
                    else
                        flg = 0;
                    t -= tp - p, r = tp;
                }
                else
                {
                    tp = max(p - t, queryl(rt, -MR, MR, l - 1, v) + 1);
                    tot = query(rt, -MR, MR, tp, l - 1);
                    if (!tot)
                    {
                        if (flg)
                            break;
                        flg = 1;
                        o ^= 1;
                        t -= 2;
                    }
                    else
                        flg = 0;
                    t -= p - tp, l = tp;
                }
                v += tot;
                // cout << p << ' ' << tp << ' ' << o << ' ' << tot << ' ' << t << ' ' << v << endl;
                p = tp;
            }
            cout << v << ' ';
        }
        cout << endl;
    }
    return 0;
}