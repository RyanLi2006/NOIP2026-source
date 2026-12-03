#include <algorithm>
#include <iostream>

#define int long long

using namespace std;

const int MAXN = 1e5 + 5;

int c, t;
int tot, pri[MAXN];
bool vis[MAXN];

void Euler(int n);
void Solve();

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> t;

	Euler(1e5);

	for (int i = 1; i <= t; i++) {
		Solve();
	}

	return 0;
}

void Euler(int n) {
	for (int i = 2; i <= n; i++) {
		if (!vis[i]) pri[++tot] = i;
		for (int j = 1; j <= tot; j++) {
			if (pri[j] > n / i) break;
			vis[i * pri[j]] = true;
			if (!(i % pri[j])) break;
		}
	}
}

void Solve() {
	int a, b;
	cin >> a >> b;

	if (a < b) swap(a, b);

	int d0 = a - b;
	int ans = a / __gcd(a, b) * b;

	for (int i = 1; i <= d0 / i; i++) {
		if (d0 % i) continue;
		int dx = i, dy = d0 / i;
		ans = min(ans, ((b + dx - 1) / dx) * ((a + dx - 1) / dx) * dx);
		ans = min(ans, ((b + dy - 1) / dy) * ((a + dy - 1) / dy) * dy);
	}

	cout << ans << '\n';
}
