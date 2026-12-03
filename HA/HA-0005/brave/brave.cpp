#include <bits/stdc++.h>

using namespace std;

#define log(...) (void)0
// fprintf(stderr, __VA_ARGS__)

ifstream fin("brave.in");
ofstream fout("brave.out");
#define cin fin
#define cout fout

#define int long long

const int N = 5e5 + 10, LOGV = 31, inf = 1e18;

int c;
int n, q, a[N], sa[N], sv[LOGV][N], nxt[LOGV][N], pre[LOGV][N], x[N];

int rd = 0;

void solve()
{
    cin >> n >> q;
    for (int j = 0; j < LOGV; j++) 
        for (int i = 1; i <= n; i++) sv[j][i] = pre[j][i] = nxt[j][i] = 0;
    for (int j = 0; j < LOGV; j++) pre[j][0] = 0, nxt[j][n] = n + 1;
    for (int i = 1; i <= n; i++) cin >> a[i], sa[i] = sa[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
        for (int j = __lg(a[i]); j < LOGV; j++) sv[j][i] = a[i];
    for (int i = 1; i <= n; i++)
        for (int j = 0; j <= __lg(a[i]); j++) nxt[j][i] = pre[j][i] = i;
    for (int j = 0; j < LOGV; j++) 
        for (int i = 1; i <= n; i++) sv[j][i] += sv[j][i - 1];
    for (int j = 0; j < LOGV; j++) 
        for (int i = 1; i <= n; i++) 
            if (pre[j][i]);
            else pre[j][i] = pre[j][i - 1];
    for (int j = 0; j < LOGV; j++) 
        for (int i = n; i >= 1; i--)
            if (nxt[j][i]);
            else nxt[j][i] = nxt[j][i + 1];
    for (int i = 1; i <= n; i++) cin >> x[i];
    x[0] = -inf, x[n + 1] = inf;
    for (int i = 1; i <= q; i++)
    {
        int b, y, T; cin >> b >> y >> T;
        int id = lower_bound(x + 1, x + 1 + n, y) - x;
        if (x[id] - y > T) 
        {
            cout << b << " \n"[i == q];
            continue;
        }
        T -= (x[id] - y);
        int l = id, r = id - 1, p = id;
        int t = 0, dir = +1, cnt = 0, k = __lg(b);
        while (t <= T && cnt <= 2)
        {
            log("l = %lld, r = %lld, p = %lld, t = %lld, dir = %lld, b = %lld\n", l, r, p, t, dir, b);
            if (dir == 1)
            {
                if (r == n) break;
                int q = k >= LOGV ? n + 1 : nxt[k][r + 1];
                log("nxt(%lld, %lld) = %lld\n", k, r, nxt[k][r + 1]);
                int dt = x[q] - x[p];
                if (t + dt <= T)
                {
                    t += dt;
                    p = q;
                    assert(q > r);
                    b += sa[q - 1] - sa[r];
                    if (q - 1 > r) cnt = 0;
                    if (a[q] > b) r = q - 1, dir = -1, cnt++;
                    else b += a[q], r = q, cnt = 0;
                }
                else
                {
                    int fin = upper_bound(x + 1, x + 1 + n, x[p] + (T - t)) - x;
                    log("r = %lld, FIN = %lld\n", r, fin);
                    if (fin - 1 >= r) b += sa[fin - 1] - sa[r];
                    break;
                }
            }
            else
            {
                if (l == 1) break;
                int q = k >= LOGV ? 0 : pre[k][l - 1];
                log("pre(%lld, %lld) = %lld\n", k, l - 1, pre[k][l - 1]);
                int dt = x[p] - x[q];
                if (t + dt <= T)
                {
                    t += dt;
                    p = q;
                    assert(q < l);
                    if (l - 1 > q) cnt = 0;
                    b += sa[l - 1] - sa[q];
                    if (a[q] > b) l = q + 1, dir = +1, cnt++;
                    else b += a[q], l = q, cnt = 0;
                }
                else
                {
                    int fin = lower_bound(x + 1, x + 1 + n, x[p] - (T - t)) - x;
                    log("l = %lld, FIN = %lld\n", l, fin);
                    if (fin < l) b += sa[l - 1] - sa[fin - 1];
                    break;
                }
            }
            k = __lg(b);
        }
        cout << b << " \n"[i == q];
    }
}

signed main()
{
    cin.tie(0)->sync_with_stdio(0);

    int t; cin >> c >> t;
    while (t--) solve();
    cerr << clock();
}
