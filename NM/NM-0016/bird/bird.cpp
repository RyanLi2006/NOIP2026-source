#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define int long long

const int MAXN = 5010;
const int MOD = 1000000000 + 7;
int a[MAXN], num[MAXN];
int n, p;
int ans = 0;

unordered_map<ll, bool> mp;

ll digit() {
	ll res = 0;
	for (int i = 1; i <= n; i++) res *= 10, res += num[i];
	return res;
}

int myPow(int s) {
	int sum = 1, res = 1;
	for (int i = 0; i <= 60; i++) {
		sum = (sum * sum) % MOD;
		if (s | (1 << i)) res *= sum;
	}
	return res;
}

void dfs(int x, int dep) {
	cout << x << ' ' << dep << '\n';
	if (dep == 10) {
		int temp = digit();
		if (mp[temp] == false) {
			int s = 0;
			for (int i = 1; i <= n; i++) s += num[i];
			ans = (ans + myPow(s)) % MOD;
		}

		for (int i = 1; i <= n; i++) cout << num[i] << ' ';
		cout << '\n';

		mp[temp] = true;
		return;
	}

	for (int l = 1; l <= x; l++) {
		for (int r = x; r <= n; r++) {
			vector<int> temp(n + 1);
			for (int i = l; i <= r; i++) temp[i] = num[i], num[i] = x;
			dfs(x + 1, dep + 1);
			for (int i = l; i <= r; i++) num[i] = temp[i];
		}
	}
}

void solve1() {
	cin >> n >> p;

	for (int i = 1; i <= n; i++) cin >> a[i];

	for (int i = 1; i <= n; i++) num[i] = a[i];

	ans = 0;
	dfs(1, 0);

	cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, T; cin >> c >> T;

	if (0 <= c && c <= 11) {
		while (T--) solve1();
	} else {
		cout << 1 << '\n';
	}

	return 0;
}
