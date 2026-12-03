#include<bits/stdc++.h>
#define For(i, x, y) for (int i = x; i <= (int)y; i++)
#define foR(i, x, y) for (int i = x; i >= (int)y; i--)
#define fin(x) freopen(x, "r", stdin);
#define fou(x) freopen(x, "w", stdout);
#define fre(x) fin(x".in") fou(x".out")
#define ios cin.tie(0) -> sync_with_stdio(false);
#define itn int
#define tin int
#define tni int
#define nti int
#define nit int
#define imnt int
#define inmt int
using ll = long long;
using lll = __int128_t;
using namespace std;
vector<ll>a;
const ll MOD = 1e9 + 7;
ll sum;
int n, p;
ll mpow(ll a, ll b) {
	if (a == 0) return 1;
	a %= MOD;
	ll mar = 1;
	while (b) {
		if (b & 1) (mar *= a) %= MOD;
		(a *= a) %= MOD;
		b >>= 1;
	}
	return mar;
}
int vis[1000005];
void dfs(int x) {
	if (x > n) {
		int s = 0, t = 0;
		For(i, 1, n) {
			s += a[i];
			t = t * 10 + a[i];
		}
		if (vis[t]) return;
		vis[t] = 1;
		sum += mpow(p, s);
		return;
	}
	For(l, 1, n) For(r, l, n) For(va, l, r) {
		vector<ll>oa = a;
		For(i, l, r) a[i] = va;
		dfs(x + 1);
		For(i, l, r) a[i] = oa[i];
	}
	dfs(x + 1);
}
int main() {
	fre("bird")
	ios
	int c, t;
	cin >> c >> t;
	if (c > 2) return 0;
	while (t--) {
		sum = 0;
		memset(vis, 0, sizeof(vis));
		cin >> n >> p;
		a.assign(n + 1, 0);
		For(i, 1, n) cin >> a[i];
		dfs(1);
		cout << sum << '\n';
	}
}
