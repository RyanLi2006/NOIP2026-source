#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int P = 1000000007;
ll fpow(ll a, ll b) {
	if (b == 0) return 1;
	ll tmp = fpow(a, b / 2);
	if (b % 2 == 0) return tmp * tmp % P;
	return tmp * tmp % P * a % P;
}
void solve() {
	int n, p; cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	map<vector<int>, bool> mp;
	function<void(vector<int>)> dfs = [&](vector<int> v){
		if (mp[v]) return;
		mp[v] = true;
		for (int x = 1; x <= n; x++) {
			for (int l = 1; l <= x; l++) {
				for (int r = x; r <= n; r++) {
					vector<int> vec = v;
					for (int i = l; i <= r; i++)
						vec[i] = x;
					dfs(vec);
				}
			}
		}
	};
	dfs(a);
	ll ans = 0;
	for (auto pr : mp) {
		vector<int> v = pr.first;
		int sum = 0;
		for (int i = 1; i <= n; i++)
			sum += v[i];
		ans = (ans + fpow(p, sum)) % P; 
	}
	cout << ans << '\n';
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
} 
