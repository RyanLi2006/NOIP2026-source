#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++ i)
#define per(i, l, r) for (int i = (l); i >= (r); -- i)
using namespace std;
constexpr int N = 5e3 + 10, MAXSUM = 2.5e7 + 10, P = 1e9 + 7;
int C, T, n, p, a[N], b[N], pw[MAXSUM];
bool mdf[N];
bool check_mdf() {
	rep(i, 1, n) {
		if (mdf[i]) {
			continue;
		}
		rep(j, 1, i - 1) {
			if (mdf[j] && b[j] >= i) {
				return false;
			}
		}
		rep(j, i + 1, n) {
			if (mdf[j] && b[j] <= i) {
				return false;
			}
		}
	}
	rep(i, 1, n) {
		if (!mdf[i]) {
			continue;
		}
		rep(j, i + 1, n) {
			if (mdf[j] && b[i] >= j && b[j] <= i) {
				return false;
			}
		}
	}
	return true;
}
bool dfs_mdf(const int step) {
	if (step == n + 1) {
		return check_mdf();
	}
	mdf[step] = true;
	if (dfs_mdf(step + 1)) {
		return true;
	}
	if (a[step] == b[step]) {
		mdf[step] = false;
		if (dfs_mdf(step + 1)) {
			return true;
		}
	}
	return false;
}
bool check() {
	return dfs_mdf(1);
}
int ans;
void dfs(const int step) {
	if (step == n + 1) {
		if (check()) {
			int sum = 0;
			rep(i, 1, n) {
				sum += b[i];
			}
			ans = (ans + pw[sum]) % P;
		}
		return;
	}
	if (a[step] == 0) {
		b[step] = 0;
		dfs(step + 1);
	}
	rep(i, 1, n) {
		b[step] = i;
		dfs(step + 1);
	}
}
int solve_1_to_2() {
	ans = 0;
	dfs(1);
	return ans;
}
int solve() {
	if (1 <= C && C <= 2) {
		return solve_1_to_2();
	}
	return solve_1_to_2();
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> C >> T;
	while (T --) {
		cin >> n >> p;
		pw[0] = 1;
		rep(i, 1, n * n) {
			pw[i] = pw[i - 1] * p % P;
		}
		rep(i, 1, n) {
			cin >> a[i];
		}
		cout << solve() << '\n';
	}
	return 0;
}
