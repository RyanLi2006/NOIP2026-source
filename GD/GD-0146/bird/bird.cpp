#include<bits/stdc++.h>
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define reb(i, a, b) for (int i = (a); i >= (b); i--)
#define ref(i, a, b) for (int i = (a); i < (b); i++)
#define repl(i, a, b) for (int i = (a); i <= (b); i += l)
#define rebl(i, a, b) for (int i = (a); i >= (b); i -= l)
#define refl(i, a, b) for (int i = (a); i < (b); i += l)
using namespace std;
typedef long long ll;
// #define int ll

const int N = 5e3 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 1e9 + 7;

int n, pw;
int a[N];
int f[85][85][6405];
int sum[85][85][6405];

void solve()
{
    cin >> n >> pw;
    rep(i, 1, n) cin >> a[i];
    // rep(j, 0, n) f[0][j][0] = 1;
    int cnt = 0;
    f[1][0][0] = 0;
    f[1][a[1]][a[1]] = 1;
    rep(j, 1, n) f[1][j][j] = 1;
    rep(i, 2, n) rep(j, 0, n)
    {
        cnt = i * n;
        rep(k, j, cnt) f[i][j][k] = sum[i - 1][j][k - j];
        rep(k, j, cnt) sum[i][j][k] = sum[i][j][k - 1] + f[i][j][k];
    }
    rep(i, 1, n)
    {
        rep(j, 0, n) rep(k, 0, i * n) cerr << f[i][j][k] << " \n"[k == i * n];
        cerr << '\n';
    }
    cerr << f[1][1][1] << '\n';
    ll ans = 0, sum = 1;
    cnt = n * n;
    rep(k, 0, cnt)
    {
        rep(j, 0, n) (ans += sum * f[n][j][k]) %= MOD;
        sum = sum * pw % MOD;
    }
    cout << ans << '\n';
}

int vis[1 << 18];
int to_num(vector<int> v)
{
    int res = 0;
    rep(i, 1, n) res += v[i - 1] << (3 * i - 3);
    return res;
}
vector<int> to_vec(int v)
{
    vector<int> res;
    rep(i, 1, n)
    {
        res.push_back(v & 7);
        v >>= 3;
    }
    return res;
}
ll pww[N];
void solve1()
{
    memset(vis, 0, sizeof(vis));
    cin >> n >> pw;
    vector<int> q;
    vector<int> b(n);
    rep(i, 1, n) cin >> b[i - 1];
    q.push_back(to_num(b));
    vis[q.back()] = 1;
    while (!q.empty())
    {
        auto u = to_vec(q.back()); q.pop_back();
        rep(l, 1, n) rep(r, l, n)
        {
            auto nxt = u;
            rep(i, l, r)
            {
                rep(j, l, r) nxt[j - 1] = i;
                int v = to_num(nxt);
                if (!vis[v]) vis[v] = 1, q.push_back(v);
            }
        }
    }
    int s = 1 << 18;
    ll ans = 0;
    pww[0] = 1;
    rep(i, 1, n * n) pww[i] = pww[i - 1] * pw % MOD;
    ref(i, 0, s) if (vis[i])
    {
        auto u = to_vec(i);
        int sum = 0;
        for (auto j : u) sum += j;
        // for (auto j : u) cerr << j << ' ';
        (ans += pww[sum]) %= MOD;
        // cerr << i << '\n';
        // cerr << '\n';
    }
    // cerr << '\n';
    cout << ans << '\n';
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int id, T;
    cin >> id >> T;
    /* if (id == 1 || id == 2)  */while (T--) solve1();
    // else while (T--) solve();
    return 0;
}

/*
0 1
1 2
0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19
*/
/*
0 1
2 2
1 2

28
*/
/*
0 1
3 1
2 1 0
*/