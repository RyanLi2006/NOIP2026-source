#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 505, p = 1e9 + 7;
int g[N][N], h[N], f[N], pw[N * N], sp[N * N];
int n, a[N], m;

ll qpow(ll a, ll b)
{
    if(b == 0) return 1;
    return ((b & 1) ? a : 1ll) * qpow(a * a % p, b >> 1) % p;
}

inline void add(int &x, int y) { x = (x + y) % p; }

set<vector<int>> mp;

void solve()
{
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    pw[0] = 1; rep(i, 1, n * n) pw[i] = 1ll * pw[i - 1] * m % p;
    sp[0] = pw[0]; rep(i, 1, n * n) sp[i] = (sp[i - 1] + pw[i]) % p;
    
    queue<vector<int>> q;
    q.push(vector<int>(a + 1, a + n + 1));
    mp.clear(); mp.insert(q.front());
    while(q.size())
    {
        auto u = q.front(); q.pop();
        rep(i, 0, n - 1) rep(j, i, n - 1) rep(k, i, j)
        {
            auto v = u;
            rep(c, i, j)
                v[c] = k + 1;
            if(!mp.count(v))
                mp.insert(v), q.push(v);
        }
    }
    int ans = 0;
    // int T = 0;
    // map<int, int> cnt;
    for(auto u : mp)
    {
        int s = 0;
        for(int i : u) s += i;
        // for(int i : u) cerr << i << " "; cerr << pw[s] << " " << endl;
        // if(count(u.begin(), u.end(), 0) == 0) T += pw[s];
        add(ans, pw[s]);
        // cnt[s] ++;
    }
    // for(auto [v, c] : cnt) cerr << v << " " << c << endl;
    // cerr << "!!" << T << endl;
    cout << ans << "\n";
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c, t; cin >> c >> t;
    while(t --) solve();

    return 0;
}