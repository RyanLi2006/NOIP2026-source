#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5005, mod = 1e9 + 7;
int sid, T, n, bs;
int a[maxn], pw[maxn * maxn];
namespace Sub1 {
bool vis[120005];
int res;
int hsh(vector<int> d) {
    int h = 0;
    for (int i = 0; i < d.size(); i++) h = h * (n + 1) + d[i];
    return h;
}
void dfs(vector<int> d) {
    int h = hsh(d);
    if (vis[h]) return;
    vis[h] = 1;
    int s = 0;
    for (int i = 0; i < d.size(); i++) s += d[i];
    res = (res + pw[s]) % mod;
    for (int i = 1; i <= n; i++)
        for (int k = i; k <= n; k++) {
            vector<int> td = d;
            for (int j = i; j < k; j++) td[j - 1] = k;
            for (int j = k; j <= n; j++) {
                td[j - 1] = k;
                dfs(td);
            }
        }
}
void work() {
    int s = 1; res = 0;
    for (int i = 1; i <= n; i++) s *= (n + 1);
    for (int i = 0; i < s; i++) vis[i] = 0;
    vector<int> d;
    for (int i = 1; i <= n; i++) d.push_back(a[i]);
    dfs(d);
    cout << res << '\n';
    return;
}
}
void work() {
    cin >> n >> bs; pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * bs % mod;
    for (int i = 1; i <= n; i++) cin >> a[i];
    Sub1::work();
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while (T--) work();
    return 0;
}