#include<bits/stdc++.h>
#define M 20
#define int long long
using namespace std;
const int B = 100000;
int n, q, a[M], b[M], f[1 << 12][12][20], vis[1 << 12][12][20], W[1 << 12], mk[M], val[M], fa[M];
int find(int x)
{
    return ((fa[x] == x) ? x : (fa[x] = find(fa[x])));
}
vector<int> v[M];
int get(int x, int y, int z)
{
    return (x + 1) * B * B + (y + 1) * B + (z + 1);
}
array<int, 3> rev(int x)
{
    return (array<int, 3>){x / (B * B) - 1, (x / B) % B - 1, x % B - 1};
}
pair<int, int> calc(int x, int ft)
{
    int mx0 = -0x3f3f3f3f3f3f3f3f;
    vector<int> seq;
    for(auto t : v[x]) if(t != ft && !mk[t])
    {
        pair<int, int> res = calc(t, x);
        mx0 = max(mx0, res.first);
        seq.push_back(res.second);
    }
    sort(seq.begin(), seq.end(), greater<int>{});
    int s = a[x];
    for(int i = 0; i < min((int)seq.size(), 2ll); i++) s += seq[i];
    s = min(s, b[x]);
    return {max(mx0, s), s};
}
void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i], v[i].clear();
    for(int i = 1, x, y; i < n; i++) cin >> x >> y, v[x].push_back(y), v[y].push_back(x);
    priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > pq;
    for(int i = 0; i < (1 << n); i++) for(int j = 1; j <= n; j++) for(int k = 0; k <= n; k++) f[i][j][k] = 0x3f3f3f3f3f3f3f3f, vis[i][j][k] = 0;
    for(int i = 1; i <= n; i++) pq.push({f[1 << i - 1][i][0] = 0, get(1 << i - 1, i, 0)});
    auto upd = [&](int x, int y, int z, int w)
    {
        // cout << x << ' ' << y << ' ' << z << ' ' << w << ' ' << f[x][y][z] << '\n';
        if(f[x][y][z] > w) f[x][y][z] = w, pq.push({f[x][y][z], get(x, y, z)});
    };
    while(pq.size())
    {
        array<int, 3> x = rev(pq.top().second);
        // cout << x[0] << ' ' << x[1] << ' ' << x[2] << '\n';
        pq.pop();
        if(vis[x[0]][x[1]][x[2]]) continue;
        // cout << x[0] << ' ' << x[1] << ' ' << x[2] << '\n';
        int w = f[x[0]][x[1]][x[2]];
        vis[x[0]][x[1]][x[2]] = 1;
        for(auto t : v[x[1]]) upd(x[0] | (1 << t - 1), t, x[2], w + 1);
        for(int i = 0; i < n; i++) if(x[0] & (1 << i)) upd(x[0], i + 1, x[2] + 1, w);
    }
    for(int i = 0; i < (1 << n); i++)
    {
        W[i] = 0;
        for(int j = 1; j <= n; j++) fa[j] = j, mk[j] = 0, val[j] = 0x3f3f3f3f3f3f3f3f;
        for(int j = 1; j <= n; j++) if(!(i & (1 << j - 1))) for(auto t : v[j]) if(!(i & (1 << t - 1))) fa[find(j)] = find(t);
        for(int j = 1; j <= n; j++) if(i & (1 << j - 1)) mk[j] = 1;
        for(int j = 1; j <= n; j++) val[find(j)] = min(val[find(j)], calc(j, 0).first);
        for(int j = 1; j <= n; j++) if(find(j) == j && !(i & (1 << j - 1))) W[i] = max(W[i], val[j]);
        // cout << i << ' ' << W[i] << '\n';
    }
    // cout << f[31][1][0] << '\n';
    for(int i = 1, x, y; i <= q; i++)
    {
        cin >> x >> y;
        int ans = 0x3f3f3f3f3f3f3f3f;
        y = min(y, n);
        for(int l = 1; l <= n; l++) for(int S = 1; S < (1 << n); S++) if(f[S][l][y] <= x) ans = min(ans, W[S]);// cout << l << ' ' << i << ' ' << S << ' ' << W[S] << ' ' << f[S][l][y] << '\n';
        cout << ans << " \n"[i == q];
    }
}
signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cid, T;
    cin >> cid >> T;
    while(T--) solve();
    return 0;
}
