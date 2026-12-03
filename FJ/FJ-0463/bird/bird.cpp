#include <bits/stdc++.h> 
using namespace std;
#define int long long
const int N = 5005, mod = 1e9 + 7;
int n, p, a[N];
int qp(int x, int y) {
	int ans = 1;
	while(y) {
		if(y & 1ll) ans = ans * x % mod;
		x = x * x % mod, y >>= 1ll;
	} return ans;
}
int ans;
map< vector<int> , int > mp;
int f(vector<int> a) {
	int s = 0;
	for (int x : a) s += x;
	return qp(p, s);
}
void dfs(vector<int> a) {
	vector<int> b = a, c;
	mp[a] = 1, ans = (ans + f(a)) % mod;
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				c = b;
				for (int k = l; k <= r; k++) c[k] = x;
				if(!mp[c]) dfs(c);
			}
		}
	}
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if(n <= 6) {
		mp.clear();
		vector<int> p;
		p.push_back(0);
		for (int i = 1; i <= n; i++) p.push_back(a[i]);
		ans = 0;
		dfs(p);
		cout << ans << '\n';
		return;
	}
	
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t; while(t --) solve();
	return 0;
}
