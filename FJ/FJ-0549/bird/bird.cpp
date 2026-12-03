#include <iostream>
#include <cstring>
#include <queue>
using namespace std;
#define Write cin.tie(0);
#define by cout.tie(0);
#define ___NightDay___ ios::sync_with_stdio(0)
#define int long long
#define MOD 1000000007
#define M 6700000
#define N 15

bool vis[M];
int a[N], ans;
int c, q, n, p;
inline int hs() {
	int res = 0;
	for (int i = 1; i <= n; i ++) {
		res *= 10;
		res += a[i];
	}
	return res;
}
int d[] = {1, 10, 100, 1000, 10000, 100000, 1000000};
inline int change(int x, int l, int r, int k) {
	for (int i = l; i <= r; i ++) {
		x -= x / d[n - i] % 10 * d[n - i];
		x += k * d[n - i];
	}
	return x;
}
inline int sm(int x) {
	int res = 0;
	while (x) {
		res += x % 10;
		x /= 10;
	}
	return res;
}
inline int qpow(int base, int k) {
	int res = 1;
	while (k) {
		if (k & 1) {
			res *= base;
			res %= MOD;
		}
		base *= base;
		base %= MOD;
		k >>= 1;
	}
	return res;
}
void bfs() {
	queue<int> q;
	q.push(hs());
	vis[hs()] = 1;
	ans = 0;
	while (! q.empty()) {
		int now = q.front();
		q.pop();
		ans += qpow(p, sm(now));
		ans %= MOD;
		for (int x = 1; x <= n; x ++) {
			for (int l = 1; l <= x; l ++) {
				for (int r = x; r <= n; r ++) {
					int nn = change(now, l, r, x);
					if (vis[nn]) {
						continue;
					}
					vis[nn] = 1;
					q.push(nn);
				}
			}
		}
	}
	return;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	Write by ___NightDay___;
	cin >> c >> q;
	while (q --) {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		memset(vis, 0, sizeof(vis));
		bfs();
		cout << ans << endl;
	}
	return 0;
}

