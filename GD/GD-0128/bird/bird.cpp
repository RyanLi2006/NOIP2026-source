#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5009, M = 1e9 + 7;
int c, t, n, p, a[N], ans;
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % M;
		a = a * a % M;
		b >>= 1; 
	}
	return res;
}
namespace P1 {
	int id[N];
	vector<int> ve;
	set<vector<int>> st;
	void dfs(int pos) {
		if(pos > n) {
			st.insert(ve);
			return;
		}
		dfs(pos + 1);
		int x = id[pos];
		vector<int> res;
		for(int l = 1; l <= x; l++) {
			for(int r = x; r <= n; r++) {
				res = ve;
				for(int i = l; i <= r; i++) ve[i - 1] = x;
				dfs(pos + 1);
				ve = res;
			}
		}
	}
	void solve() {
		ans = 0;
		ve.clear();
		for(int i = 1; i <= n; i++) ve.push_back(a[i]);
		st.clear();
		for(int i = 1; i <= n; i++) id[i] = i;
		do {
			dfs(1);
		} while(next_permutation(id + 1, id + n + 1));
		for(auto i : st) {
			int s = 0;
			for(int j : i) s = (s + j) % (M - 1);
			ans = (ans + qpow(p, s)) % M;
		}
		cout << ans << '\n';
	}
}
void solve() {
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	P1::solve();
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
