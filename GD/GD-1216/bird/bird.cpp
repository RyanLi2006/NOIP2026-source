#include <bits/stdc++.h>
#define int long long
using namespace std;
#define Tie cin.tie(0)->sync_with_stdio(0)
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define ref(i, a, b) for(int i = a; i >= b; --i)
#define rek(i, a, b) for(int i = a; i < b; ++i)
const int N = 5e3 + 5;
const int M = 1e6 + 5;
const int mod = 1e9 + 7;
int Tid, T, n, m, ans, sum;
int a[N];
int pw[N * N];
bool vis[M];
int get()
{
	int res = 0;
	sum = 0;
	rep(i, 1, n) res = res * (n + 1) + a[i], sum += a[i];
	return res;
}
void dfs()
{
	int s = get();
	if (vis[s]) return;
	vis[s] = 1, ans += pw[sum], ans %= mod;
	int tmp[n + 1];
	rep(i, 1, n) tmp[i] = a[i];
	rep(l, 1, n)
	{
		rep(r, l, n)
		{
			rep(x, l, r)
			{
				rep(i, l, r) a[i] = x;
				dfs();
				rep(i, l, r) a[i] = tmp[i];
			}
		}
	}
	rep(i, 1, n) a[i] = tmp[i];
}
void solve()
{
	cin >> n >> m, pw[0] = 1, ans = 0;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n * n) pw[i] = pw[i - 1] * m % mod;
	if (n <= 6)
	{
		int t = 1;
		rep(i, 1, n) t *= (n + 1);
		memset(vis, 0, sizeof vis);
		dfs();
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	Tie, cin >> Tid >> T;
	while (T--)
		solve();
	return 0; 
}
