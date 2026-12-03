#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e5 + 5;
constexpr int mod = 1e9 + 7;
int C, T;
int n, p;
long long a[N], P[N];
long long c[N];
set<string> s;
inline void dfs(int cur) {
	string temp = "";
	for (int i = 1; i <= n; ++i) {
		temp += to_string(c[i]);
	}
	//if (s.find(temp) != s.end()) return;
	s.insert(temp);
	if (cur >= 6) {
		return;
	}
	vector<int> lst(n + 1);
	for (int l = 1; l <= n; ++l) {
		lst[l] = c[l];
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = i; j <= n; ++j) {
			for (int k = i; k <= j; ++k) {
				for (int l = i; l <= j; ++l) {
					c[l] = k;
				}
				dfs(cur + 1);
				for (int l = i; l <= j; ++l) {
					c[l] = lst[l];
				}
			}
		}
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> p;
		P[0] = 1;
		for (int i = 1; i <= n; ++i) P[i] = P[i - 1] * p % mod;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) c[i] = a[i];
		dfs(0);
		long long ans = 0;
		for (auto i : s) {
			//cout << i << ' ';
			long long res = 1;
			for (auto j : i) {
				res = res * P[(j - '0')] % mod;
			}
			//cout << res << '\n';
			ans = (ans + res) % mod;
		}
		cout << ans << '\n';
		s.clear();
	}
	return 0;
}
// big#Surprise@26
