#include<bits/stdc++.h>
using namespace std;
int c, T;
int n, q;
typedef long long ll;
const int MAXN = 5e5 + 10;
int a[MAXN], x[MAXN];
ll sum[MAXN];
int st[20][MAXN];
void prep()
{
    for(int i = 1; i <= n; ++i) st[0][i] = a[i];
    for(int i = 1; i < 20; ++i)
    {
        for(int j = 1; j + (1 << i) - 1 <= n; ++j)
        {
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        }
    }
}
int query(int l, int r)
{
    int p = __lg(r - l + 1);
    return max(st[p][l], st[p][r - (1 << p) + 1]);
}
ll b, r;
int y;
int cl, cr;
int findr(int tor)
{
    int l = cr + 1, r = tor;
    while (l < r)
    {
        int mid = (l + r + 1) >> 1;
        if (query(cr + 1, mid) <= b) l = mid;
        else r = mid - 1;
    }
    return l;
}
int findl(int tol)
{
    int l = tol, r = cl - 1;
    while (l < r)
    {
        int mid = (l + r) >> 1;
        if (query(mid, cl - 1) <= b) r = mid;
        else l = mid + 1;
    }
    return l;
}
ll solve()
{
    //cerr << b << ' ' << y << ' ' << r << endl;;
    //cout << b << ' ' << y << ' ' << r << '\n';
    // cout << "--------\n";
    cl = upper_bound(x + 1, x + n + 1, y) - x;
    cr = cl - 1;
    // cout << cl << ' ' << x[cl] << ' ' << a[cl] << '\n';
    if (cl > n) return b;
    assert(x[cl] >= y);
    bool flg = true;
    r -= x[cl] - y;
    y = x[cl];
    if (r < 0) return b; 
    if (b >= a[cl])
    {
        b += a[cl];
        cr = cl;
    }
    else if (b < a[cr]) return b;
    else 
    {
        r -= y - x[cr];
        y = x[cr];
        if (r < 0) return b;
        b += a[cr];
        cl = cr;
        flg = false;
    }
    //cout << "---------\n";
    //cout << cl << ' ' << cr << ' ' << y << ' ' << r << ' ' << b << '\n';
    while (r > 0 && (b >= a[cl - 1] || b >= a[cr + 1]))
    {
        //cerr << cl << ' ' << cr << ' ' << b << endl;
        if (flg)
        {
            if (cr == n) break;
            if (b < a[cr + 1])
            {
                r -= x[cr + 1] - y;
                y = x[cr + 1];
                flg = false;
                continue;
            }
            int tor = min(n, int(upper_bound(x + 1, x + n + 1, min(y + r, 0ll + x[n])) - x) - 1);
            if (tor <= cr) break;
            int pr = findr(tor);
            r -= x[pr] - y;
            if (b >= a[pr + 1]) r = 0;
            assert(pr >= cr);
            b += sum[pr] - sum[cr];
            cr = pr;
            y = x[pr];
            if (cr == n) break;
        }
        else
        {
            if (cl == 1) break;
            if (b < a[cl - 1])
            {
                r -= y - x[cl - 1];
                y = x[cl - 1];
                flg = true;
                continue;
            }
            int tol = max(1, int(lower_bound(x + 1, x + n + 1, max(0ll + x[1], y - r)) - x));
            if (tol >= cl) break;
            int pl = findl(tol);
            r -= y - x[pl];
            if (b >= a[pl - 1]) r = 0;
            assert(cl >= pl);
            b += sum[cl - 1] - sum[pl - 1];
            cl = pl;
            y = x[pl];
            if (cl == 1) break;
        }
    }
    return b;
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> T;
    int ss = 0;
    while (T--)
    {
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
        for(int i = 1; i <= n; ++i) cin >> x[i];
        prep();
        ++ss;
        // if (ss == 72)
        // {
        //     cout << n << '\n';
        //     for(int i = 1; i <= n; ++i) cout << a[i] << ' ';
        //     cout << '\n'; 
        //     for(int i = 1; i <= n; ++i) cout << x[i] << ' ';
        //     cout << '\n';
        // }
        while (q--)
        {
            cin >> b >> y >> r;
            assert(r >= 0);
            cout << solve() << ' ';
        }
        cout << '\n';
    }
    return 0;
}
//6 7 7 8 8 6