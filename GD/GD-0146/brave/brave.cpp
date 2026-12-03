#include<bits/stdc++.h>
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define reb(i, a, b) for (int i = (a); i >= (b); i--)
#define ref(i, a, b) for (int i = (a); i < (b); i++)
#define repl(i, a, b) for (int i = (a); i <= (b); i += l)
#define rebl(i, a, b) for (int i = (a); i >= (b); i -= l)
#define refl(i, a, b) for (int i = (a); i < (b); i += l)
using namespace std;
typedef long long ll;
#define int ll

const int N = 1e6 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 1e9 + 7;

int n, q;
int a[N];
ll p[N];

int mx1[N], mx2[N];
ll sum[N];

ll att, lim;
int pos;

void solve_baoli()
{
    cin >> n >> q;
    rep(i, 1, n) cin >> a[i];
    rep(i, 1, n) cin >> p[i];

    mx2[n + 1] = 0;
    rep(i, 1, n) mx1[i] = max(mx1[i - 1], a[i]), sum[i] = sum[i - 1] + a[i];
    reb(i, n, 1) mx2[i] = max(mx2[i + 1], a[i]);

    int x;
    while (q--)
    {
        cin >> att >> pos >> lim;
        x = lower_bound(p + 1, p + n + 1, pos) - p;
        // cerr << x << '\n';
        int flag = 2, fx = 1, l = x - 1, r = x;
        while (flag && x <= n && x > 0)
        {
            flag--;
            lim -= abs(pos - p[x]);
            pos = p[x];
            if (lim < 0) break;
            if (fx == 1 && att >= mx2[x])
            {
                auto y = upper_bound(p + 1, p + n + 1, pos + lim) - p - 1;
                att += sum[y] - sum[x - 1];
                break;
            }
            if (fx == -1 && att >= mx1[x])
            {
                auto y = lower_bound(p + 1, p + n + 1, pos - lim) - p;
                att += sum[x] - sum[y - 1];
                break;
            }
            if (att >= a[x])
            {
                flag = 2;
                att += a[x];
                x += fx;
                if (fx == 1) r = x;
                else l = x;
            }
            else
            {
                fx = -fx;
                if (fx == 1) x = r;
                else x = l;
            }
        }
        cout << att << " \n"[q == 0];
    }
}

int f[N];
void solveC()
{
    cin >> n >> q;
    rep(i, 1, n) cin >> a[i];
    rep(i, 1, n) cin >> p[i];
    rep(i, 1, n) sum[i] = sum[i - 1] + a[i];
    rep(i, 1, n)
    {
        // f[i] = f[i - 1];
        // if (f[i] + sum[i - 1] < a[i]) f[i] = a[i] - sum[i - 1];
        f[i] = max(f[i - 1], a[i] - sum[i - 1]);
    }
    while (q--)
    {
        cin >> att >> pos >> lim;
        p[0] = pos;
        int l = 0, r = upper_bound(p + 1, p + n + 1, pos + lim) - p - 1;
        while (l <= r)
        {
            int mid = (l + r) >> 1;
            if (att >= f[mid]) l = mid + 1;
            else r = mid - 1;
        }
        att += sum[l - 1];
        cout << att << " \n"[q == 0];
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int id, T;
    cin >> id >> T;
    if (id >= 15 && id <= 17) while (T--) solveC();
    if (T > 0) while (T--) solve_baoli();
    // cerr << fixed << setprecision(4) << clock() * 1.0 / CLOCKS_PER_SEC << '\n';
    return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29
*/