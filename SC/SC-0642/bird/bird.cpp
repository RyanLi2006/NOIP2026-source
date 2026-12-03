#include <iostream>
#include <unordered_set>
#include <vector>

#define int long long

using namespace std;

const int MOD  = 1e9 + 7;
const int MAXN = 5e3 + 5;

int c, t, n, p, a[MAXN];
unordered_set<int> st;

void Solve();
void Order(int step, vector<int> order);
void DFS(int step, vector<int> order, vector<int> b);
int qpow(int x, int k);

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	cin >> c >> t;

	for (int i = 1; i <= t; i++) {
		Solve();
	}

	return 0;
}

void Solve() {
	cin >> n >> p;

	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}

	st.clear();

	Order(1, vector<int>(n + 1, 0));

	int ans = 0;

	for (int it : st) {
//		cout << it << " ";
		int sum = 0;
		for (int i = 1; i <= n; i++) {
			sum += it % 10;
			it /= 10;
		}
		ans = (ans + qpow(p, sum)) % MOD;
	}

	cout << ans << '\n';
}

void Order(int step, vector<int> order) {
	if (step > n) {
		vector<int> now(n + 1, 0);
		for (int i = 1; i <= n; i++) {
			now[i] = a[i];
		}
		DFS(1, order, now);
		return;
	}
	vector<bool> vis(n + 1, false);
	for (int i = 1; i < step; i++) {
		vis[order[i]] = true;
	}
	for (int i = 1; i <= n; i++) {
		if (vis[i]) continue;
		vector<int> now = order;
		now[step] = i;
		Order(step + 1, now);
	}
}

void DFS(int step, vector<int> order, vector<int> b) {
	if (step > n) {
		int res = 0;
		for (int i = 1; i <= n; i++) {
			res = res * 10 + b[i];
		}
		st.insert(res);
		return;
	}

	DFS(step + 1, order, b);

	for (int l = 1; l <= order[step]; l++) {
		for (int r = order[step]; r <= n; r++) {
			vector<int> now = b;
			for (int i = l; i <= r; i++) {
				now[i] = order[step];
			}
			DFS(step + 1, order, now);
		}
	}
}

int qpow(int x, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res = res * x % MOD;
		k >>= 1, x = x * x % MOD;
	}
	return res;
}
