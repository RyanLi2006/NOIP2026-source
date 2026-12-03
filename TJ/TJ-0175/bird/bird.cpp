#include <bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define pre(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
using namespace std;
typedef long long ll;
template<typename T> inline void chmin(T &x, T y) { x = min(x, y); }
template<typename T> inline void chmax(T &x, T y) { x = max(x, y); }

constexpr int N = 5005, M = 1e9 + 7;
ll qpow(ll a, ll b)
{
	ll res = 1;
	for (; b; b >>= 1, a = a * a % M) if (b & 1) res = res * a % M;
	return res;
}
int C, T, n, p, a[N], hsh[300005]; ll ans;
void dfs()
{
	int th = 0;
	rep(i, 1, n) th = th * (n + 1) + a[i];
	if (hsh[th]) return;
	hsh[th] = 1;
	int s = 0;
	rep(i, 1, n) s += a[i];
	ans = (ans + qpow(p, s)) % M;
	int b[10] = {};
	rep(i, 1, n) b[i] = a[i];
	rep(l, 1, n) rep(r, l, n) rep(x, l, r)
	{
		rep(i, l, r) a[i] = x;
		dfs();
		rep(i, l, r) a[i] = b[i];
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T --)
	{
		scanf("%d%d", &n, &p);
		rep(i, 1, n) scanf("%d", &a[i]);
		memset(hsh, 0, sizeof hsh); ans = 0; dfs();
		printf("%lld\n", ans);
	}
	return 0;
}

