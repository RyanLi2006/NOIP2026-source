#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
const int N = 5e3+10;

struct node {
	int b[N];
} a;
long long ans = 0;
map<int, node> ma;
int c, T, n, q, sum = 0;

long long fpow(long long x, long long aa) {
	long long s;
	if (aa == 0)
		return 1ll;
	if (aa == 1)
		return x;
	s = fpow(x *x % mod, aa / 2) % mod;
	if (aa % 2 == 1)
		return s  * x % mod;
	else
		return s % mod;
}

bool check(node aa) {
	for (int i = 0; i <= sum; i++) {
		for (int j = 0; j < n; j++) {
			if (ma[i].b[j] != aa.b[j])
				break;
			if (j == n - 1)
				return false;
		}
	}
	return true;
}

void dfs(int x, node aa) {
	for (int l = 0; l <= x; l++) {
		for (int r = x; r < n; r++) {
			node d;
			d = aa;
			for (int i = l; i <= r; i++) {
				aa.b[i] = x + 1;
			}
			if (check(aa)) {
				ma[++sum] = aa;
				int cnt = 0;
				for (int i = 0; i < n; i++) {
					cnt += aa.b[i];
				}
				ans = (ans + fpow(q, cnt) % mod) % mod;
				for (int i = 0; i < n; i++)
					dfs(i, aa);
			}
			aa = d;
		}
	}
}

void solve() {
	cin >> n >> q;
	int cnt = 0;
	ma.clear();
	sum = 0;
	for (int i = 0; i < n; i++) {
		cin >> a.b[i];
		cnt = cnt + a.b[i];
	}
	ma[++sum] = a;
	ans = fpow(q, cnt) % mod;
	for (int i = 0; i < n; i++) {
		dfs(i, a);
	}
	cout << ans << "\n";
	ans = 0;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}