#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 500010;

int n, m;
int a[N], x[N];
LL s[N];
struct Query
{
    int b, y, id;
    LL r;
    bool operator < (const Query &W) const
    {
        return y < W.y;
    }
}q[N];
LL ans[N];

struct Seg1
{
    LL d;
    struct Node
    {
        int l, r;
        LL mx;
    }tr[N * 4];
    void build(int u, int l, int r)
    {
        if (l == r) tr[u] = {l, r, a[l] - s[l - 1]};
        else
        {
            int mid = l + r >> 1;
            tr[u] = {l, r};
            build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r);
            tr[u].mx = max(tr[u << 1].mx, tr[u << 1 | 1].mx);
        }
    }
    int query(int u, int l, int r, LL x)
    {
        if (tr[u].mx + d <= x) return n + 1;
        if (tr[u].l == tr[u].r) return tr[u].l;
        else if (l <= tr[u].l && r >= tr[u].r)
        {
            if (tr[u << 1].mx + d > x) return query(u << 1, l, r, x);
            else return query(u << 1 | 1, l, r, x);
        }
        else
        {
            int mid = tr[u].l + tr[u].r >> 1;
            int res = n + 1;
            if (l <= mid) res = query(u << 1, l, r, x);
            if (r > mid && res == n + 1) res = query(u << 1 | 1, l, r, x);
            return res;
        }
    }
}t1;

struct Seg2
{
    LL d;
    struct Node
    {
        int l, r;
        LL mx;
    }tr[N * 4];
    void build(int u, int l, int r)
    {
        if (l == r) tr[u] = {l, r, a[l] + s[l]};
        else
        {
            int mid = l + r >> 1;
            tr[u] = {l, r};
            build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r);
            tr[u].mx = max(tr[u << 1].mx, tr[u << 1 | 1].mx);
        }
    }
    int query(int u, int l, int r, LL x)
    {
        if (tr[u].mx - d <= x) return 0;
        if (tr[u].l == tr[u].r) return tr[u].l;
        else if (l <= tr[u].l && r >= tr[u].r)
        {
            if (tr[u << 1 | 1].mx - d > x) return query(u << 1 | 1, l, r, x);
            else return query(u << 1, l, r, x);
        }
        else
        {
            int mid = tr[u].l + tr[u].r >> 1;
            int res = 0;
            if (r > mid) res = query(u << 1 | 1, l, r, x);
            if (l <= mid && res == 0) res = query(u << 1, l, r, x);
            return res;
        }
    }
}t2;

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios_base::sync_with_stdio(false), cin.tie(0);

    int C, T; cin >> C >> T;
    while (T -- )
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; i ++ ) cin >> x[i];

        for (int i = 1; i <= m; i ++ )
        {
            int b, y; LL r; cin >> b >> y >> r;
            q[i] = {b, y, i, r};
        }

        sort(q + 1, q + m + 1);
        t1.build(1, 1, n), t2.build(1, 1, n);
        t1.d = t2.d = 0;

        for (int i = 1, j = 0; i <= m; i ++ )
        {
            while (j + 1 <= n && x[j + 1] < q[i].y)
            {
                j ++ ;
                t1.d += a[j], t2.d += a[j];
            }
            int ll = j, rr = j + 1, pos = q[i].y;
            LL tot = 0, L = q[i].b, R = q[i].b;
            for (int k = 1; ; k ++ )
            {
                int l = rr, r = n + 1;
                while (l < r)
                {
                    int mid = l + r >> 1;
                    if (tot + x[mid] - pos > q[i].r) r = mid;
                    else l = mid + 1;
                }
                if (l == rr) break;
                int p = min(t1.query(1, rr, n, L), l);
                if (p <= rr && k > 1) break;
                R += s[p - 1] - s[rr - 1], tot += x[p] - pos, pos = x[p], rr = p;
                if (p > n || tot > q[i].r) break;

                l = 0, r = ll;
                while (l < r)
                {
                    int mid = l + r + 1 >> 1;
                    if (tot + pos - x[mid] > q[i].r) l = mid;
                    else r = mid - 1;
                }
                p = max(t2.query(1, 1, ll, R), l);
                if (p >= ll) break;
                L += s[ll] - s[p], tot += pos - x[p], pos = x[p], ll = p;
                if (p < 1 || tot > q[i].r) break;
            }
            ans[q[i].id] = L + R - q[i].b;
        }

        for (int i = 1; i <= m; i ++ ) cout << ans[i] << " "; cout << "\n";
    }

    return 0;
}
