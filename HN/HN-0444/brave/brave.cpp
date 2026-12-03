#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int c, T, n, q;
ll a[N], x[N], pre[N], premax[N], suf[N], sufmax[N];
struct Seg
{
    ll maxn[N << 2];
    void build(int rt, int l, int r, bool op)
    {
        if(l == r)
        {
            maxn[rt] = (op ? premax[l] : sufmax[l]);
            return;
        }
        int mid = l + r >> 1;
        build(rt << 1, l, mid, op);
        build(rt << 1 | 1, mid + 1, r, op);
        maxn[rt] = max(maxn[rt << 1], maxn[rt << 1 | 1]);
        return;
    }
    ll query(int rt, int l, int r, int ql, int qr)
    {
        if(ql <= l && r <= qr) return maxn[rt];
        ll res = -1e18;
        int mid = l + r >> 1;
        if(ql <= mid) res = query(rt << 1, l, mid, ql, qr);
        if(qr > mid) res = max(res, query(rt << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    int getfir(int rt, int l, int r, int ql, int qr, ll val)
    {
        if(r < ql || l > qr || l > r || maxn[rt] <= val) return -1;
        if(l == r) return l;
        int mid = l + r >> 1, res = getfir(rt << 1, l, mid, ql, qr, val);
        if(res != -1) return res;
        return getfir(rt << 1 | 1, mid + 1, r, ql, qr, val);
    }
    int getlst(int rt, int l, int r, int ql, int qr, ll val)
    {
        if(r < ql || l > qr || l > r || maxn[rt] <= val) return -1;
        if(l == r) return l;
        int mid = l + r >> 1, res = getlst(rt << 1 | 1, mid + 1, r, ql, qr, val);
        if(res != -1) return res;
        return getlst(rt << 1, l, mid, ql, qr, val);
    }
}tr1, tr2;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    auto get = [&](int pos, ll val, bool op)
    {
        if(op == 0)
        {
            val -= suf[pos + 1];
            if(tr2.query(1, 1, n, 1, pos) <= val) return 0;
            return tr2.getlst(1, 1, n, 1, pos, val);
        }
        val -= pre[pos - 1];
        if(tr1.query(1, 1, n, pos, n) <= val) return n + 1;
        return tr1.getfir(1, 1, n, pos, n, val);
    };
    cin >> c >> T;
    while(T--)
    {
        cin >> n >> q;
        suf[n + 1] = sufmax[n + 1] = 0;
        for(int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i], premax[i] = a[i] - pre[i - 1];
        for(int i = n; i >= 1; suf[i] = suf[i + 1] + a[i], sufmax[i] = a[i] - suf[i + 1], i--);
        for(int i = 1; i <= n; i++) cin >> x[i];
        tr1.build(1, 1, n, 1), tr2.build(1, 1, n, 0);
        while(q--)
        {
            int tot = 0;
            bool now = 1;
            ll b, y, t, l, r;
            cin >> b >> y >> t;
            l = r = y;
            while(1)
            {
                if(now == 1 && r > x[n] || now == 0 && l < x[1]) break;
                if(now == 0)
                {
                    int nxt = lower_bound(x + 1, x + n + 1, y) - x - 1, p = get(nxt, b, 0);
                    if(y - x[p] <= t && p > 0)
                    {
                        if(nxt == p) ++tot;
                        else tot = 0;
                        if(tot > 1) break;
                        t -= y - x[p], l = min(l, x[p]), r = max(r, x[p]), b += pre[nxt] - pre[p];
                        y = r - 1, t -= r - 1 - x[p];
                        if(t <= 0) break;
                    }
                    else
                    {
                        if(y - x[nxt] > t) break;
                        l = p + 1, r = nxt;
                        while(l <= r)
                        {
                            int mid = l + r >> 1;
                            if(y - x[mid] > t) l = mid + 1;
                            else r = mid - 1;
                        }
                        b += pre[nxt] - pre[r];
                        break;
                    }
                }
                else
                {
                    int nxt = upper_bound(x + 1, x + n + 1, y) - x, p = get(nxt, b, 1);
                    if(x[p] - y <= t && p <= n)
                    {
                        if(nxt == p) ++tot;
                        else tot = 0;
                        if(tot > 1) break;
                        t -= x[p] - y, r = max(r, x[p]), l = min(l, x[p]), b += pre[p - 1] - pre[nxt - 1];
                        y = l + 1, t -= x[p] - (l + 1);
                        if(t <= 0) break;
                    }
                    else
                    {
                        if(x[nxt] - y > t) break;
                        l = nxt, r = p - 1;
                        while(l <= r)
                        {
                            int mid = l + r >> 1;
                            if(x[mid] - y > t) r = mid - 1;
                            else l = mid + 1;
                        }
                        b += pre[r] - pre[nxt - 1];
                        break;
                    }
                }
                now ^= 1;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}