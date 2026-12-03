#include <bits/stdc++.h>
using namespace std;
#define int long long
#define _i128 __int128
#define oo 1000000000000000000
#define pii pair<int, int>
#define fi first
#define se second
#define for1(i, a, b) for (int i = (a); i <= (b); i++)
#define for2(i, a, b) for (int i = (a); i >= (b); i--)
const int N = 2e5 + 5, mod = 1e9 + 7;
int TT = 1, n, p, c, ans;
int a[N];
map<int, bool> M;

int qpow(int a, int x)
{
    int res = 1;
    while (x){
        if (x & 1) res = res * a % mod;
        a = a * a % mod;
        x >>= 1;
    }
    return res;
}

void dfs(int a[N])
{
    int v = 0, s = 0;
    for1(i, 1, n) v = v * 7 + a[i], s += a[i];
    if (M.count(v)) return;
    M[v] = 1, ans = (ans + qpow(p, s)) % mod;
    for1(x, 1, n)
        for1(l, 1, x)
            for1(r, x, n){
                vector<int> v;
                for1(i, l, r) v.push_back(a[i]), a[i] = x;
                dfs(a);
                for1(i, l, r) a[i] = v[i - l];
            }
}

void solve()
{
    cin >> n >> p;
    for1(i, 1, n) cin >> a[i];
    if (c <= 2){
        M.clear(), ans = 0;
        dfs(a);
        cout << ans << "\n";
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> TT;
    while (TT--)
        solve();
    
    return 0;
}