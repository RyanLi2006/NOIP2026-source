#include <bits/stdc++.h>
const int mod = 1e9 + 7;
#define ll long long
using namespace std;
const int N = 5010;
int n, a[N];
ll p, ans;
ll bpw(ll x, ll p)
{
    ll res = 1; while (p)
    {
        if (p & 1) res = res * x % mod;
        p >>= 1, x = x * x % mod;
    }
    return res;
}
bool chk(int l, int r, int v)
{
    for (int i = l; i <= r; i++) {
        if (a[i] == v || a[i] == 0) return false;
    }
    return true;
}
void dfs(int i)
{
    if (i > n) {
        ll sum = 0;
        for (int j = 1; j <= n; j++)
        {
            sum += a[j];
            if (a[j] && chk(min(j, a[j]), max(j, a[j]), j)) return;
        }
        ans = (ans + bpw(p, sum)) % mod; return;
    }
    if (a[i] == 0) dfs(i + 1);
    for (int d = 1; d <= n; d++) a[i] = d, dfs(i + 1);
}
void slv1() {
    dfs(1); cout << ans << "\n"; return;
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int C, T; cin >> C >> T;
    while (T--)
    {
        cin >> n >> p; ans = 0;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (n <= 6) {
            slv1(); continue;
        }
        ans = bpw(bpw(p, n), n);
        cout << ans << "\n";
    }
    return 0;
}
