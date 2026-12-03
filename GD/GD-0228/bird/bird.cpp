#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5, mod = 1e9 + 7;
typedef long long LL;

int n, p;
int a[N], b[N];
LL ans;

LL qpow(LL a, int b) {
	LL res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs(int x) {
	if (x == n + 1) {
		int s = 0;
		for (int i = 1; i <= n; i++) {
			if (b[b[i]] == 0 && b[i] != 0) return;
			s += b[i];
			if (b[i] == 0 && a[i] != 0) return;
			if (b[b[i]] == i && i != b[i]) return;
			int l = i, r = i;
			for (int j = i; j; j--) {
				if (b[j] == i && b[j] != a[j]) {
					l = j;
				}
			}
			for (int j = i; j <= n; j++) {
				if (b[j] == i && b[j] != a[j]) {
					r = j;
				}
			}
			if (l == r) continue;
			for (int j = l + 1; j <= r - 1; j++) {
				if (j == i && b[i] == i) continue;
				if ((b[j] <= l || b[j] >= r) && b[j] != i && b[j] != a[j]) return;
			}
		}
		ans += qpow(p, s);
		ans %= mod;
		/*cout << "exp " << s << " ";
		for (int i = 1; i <= n; i++) {
			cout << b[i] << " \n"[i == n];
		}*/
		return;
	}
	for (int i = 0; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}

void solve() {
	cin >> n >> p;
	ans = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	dfs(1);
	cout << ans << endl;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
} 
