#include<bits/stdc++.h>
#define ll long long
#define int ll
#define el cout<<"\n"
#define pii pair<int,int>
#define itn int
using namespace std;
const int N = 110, mod = 1000000007;
int c, T = 1, n, p, a[N], b[N], ans, f[N], rnd[N];
map<int, bool>mp;
int Pow(int x, int y) {
	if (y == 0)return 1;
	if (y == 1)return x % mod;
	itn ret = Pow(x, y >> 1);
	ret *= ret;
	ret %= mod;
	if (y & 1)ret *= x;
	return ret % mod;
}
void dfs(int i) {
	if (i > n) {
		int s = 0, h = 0;
		for (int i = 1; i <= n; i++) {
//			cout << b[i] << " ";
			s += b[i];
			h += b[i] * rnd[i];
		}
//		el;
		if (!mp[h])mp[h] = 1;
		else return;
		ans += Pow(p, s);
		ans %= mod;
		return;
	}
	f[i] = 0;
	for (int j = 1; j < i; j++) {
		if (b[j] >= i)
			if (!f[j]) {
				for (int x = i; x <= n; x++) {
					b[i] = x;
					dfs(i + 1);
				}
				return;
			}
	}
	f[i] = 1;
	b[i] = a[i];
	dfs(i + 1);
	f[i] = 0;
	int now = 0;
	for (int j = i - 1; j; j--)
		if (f[j]) {
			now = j;
			break;
		}
	for (int x = now + 1; x <= n; x++) {
		b[i] = x;
		dfs(i + 1);
	}
}
void solve() {
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++)cin >> a[i];
	for (int i = 1; i <= n; i++)rnd[i] = rand();
	dfs(1);
	cout << ans;
	el;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--)solve();
	return 0;
}