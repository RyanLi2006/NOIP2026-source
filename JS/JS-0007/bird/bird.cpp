#include<bits/stdc++.h>
#define M 10005
#define int long long
#define N 505
#define K 85
using namespace std;
const int mod = 1000000007, B = 8192, Mod = 1000000000000000003;
int n, p, a[M], ans, Pw[M], PPw[M];
unordered_map<int, int> mp;
int get(int x)
{
    return PPw[x >> 13] * Pw[x & (B - 1)] % mod;
}
int getHsh(vector<int> v)
{
    int res = 0;
    for(int i = 0; i < n; i++) res = ((__int128)res * (n + 2) + (v[i] + 1)) % Mod;
    return res;
}
void dfs(vector<int> v)
{
    int Hsh = getHsh(v);
    if(mp.find(Hsh) != mp.end()) return;
    mp[Hsh];
    int sum = 0;
    for(auto t : v) sum += t;
    (ans += get(sum)) %= mod;
    for(int i = 1; i <= n; i++) for(int l = 1; l <= i; l++) for(int r = i; r <= n; r++)
    {
        vector<int> T = v;
        for(int j = l; j <= r; j++) T[j - 1] = i;
        dfs(T);
    }
}
vector<int> seq;
bool check(vector<int> seq)
{
    for(int j = 0; j < n; j++) for(int k = j + 1; k < n; k++) if(seq[j] - 1 >= k && seq[k] - 1 <= j) return 0;
    return 1;
}
int f[N][N], dp[N], sum[N];
int cid;
int Solve()
{
    for(int i = 0; i <= n; i++) sum[i] = ((i == 0 ? 0 : sum[i - 1]) + get(i)) % mod;
    auto Q = [&](int l, int r)
    {
        return (sum[r] + mod - sum[l - 1]) % mod;
    };
    for(int s = 0; s <= n; s++) for(int i = s; i >= 0; i--)
    {
        int j = s - i;
        f[i][j] = 0;
        if(j == 0)
        {
            f[i][j] = 1;
            continue;
        }
        if(i == 0)
        {
            f[i][j] = Q(1, i + j) * f[0][j - 1] % mod * get(j - 1) % mod;
            for(int k = 1; k < j; k++) (f[i][j] += get(1) * f[0][k - 1] % mod * get(k - 1) % mod * Q(1, k) % mod * f[1 + k][j - 1 - k]) %= mod;
            continue;
        }
        f[i][j] = f[0][j] * get(j * i) % mod;
        for(int k = 1; k <= j; k++) (f[i][j] += Q(1, i) * f[0][k - 1] % mod * get((k - 1) * i) % mod * f[i + k][j - k]) %= mod;
    }
    if(cid == 3) return f[0][n];
    dp[0] = 1;
    for(int i = 1; i <= n; i++)
    {
        dp[i] = 0;
        for(int j = 0; j < i; j++) (dp[i] += dp[j] * f[0][i - j - 1] % mod * get((i - j - 1) * j)) %= mod;
        // cout << i << ' ' << dp[i] << '\n';
    }
    int ans = 0;
    for(int i = 0; i <= n; i++) (ans += dp[i] * f[0][n - i] % mod * get((n - i) * i)) %= mod;
    return ans;
}
void solve()
{
    cin >> n >> p;
    Pw[0] = 1;
    for(int i = 1; i < M; i++) Pw[i] = Pw[i - 1] * p % mod;
    PPw[0] = 1;
    for(int i = 1; i < M; i++) PPw[i] = PPw[i - 1] * Pw[B] % mod;
    vector<int> v;
    for(int i = 1; i <= n; i++) cin >> a[i], v.push_back(a[i]);
    if((cid >= 4 && cid <= 5) || cid == 10 || cid == 12 || cid == 13 || cid == 3) return cout << Solve() << '\n', void();
    ans = 0;
    mp.clear();
    dfs(v);
    cout << ans << endl;
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> cid >> T;
    while(T--) solve();
    return 0;
}
