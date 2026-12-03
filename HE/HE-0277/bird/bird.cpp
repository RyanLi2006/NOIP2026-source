#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5000 + 10;
const ll mod = 1e9 + 7;
int n, a[N], b[N], cnt;
vector < int > lst[N]; ll p, ans;
set < vector < int > > st;

ll qpow(ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void dfs(int step, vector < int > now) {
	if (step > n) {
		st.insert(now);
		return ;
	}
	dfs(step + 1, now);
	for (int x = 1; x <= n; x ++) {
		for (int l = 1; l <= x; l ++) {
			for (int r = x; r <= n; r ++) {
				vector < int > tmp = now;
				for (int i = l; i <= r; i ++) tmp[i] = x;
				dfs(step + 1, tmp);
			}
		}
	}
}

void solve() {
	st.clear(); ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i ++) 
		cin >> a[i];
	vector < int > s(n + 1, 0);
	for (int i = 1; i <= n; i ++) s[i] = a[i];
	dfs(1, s);
	for (auto w : st) {
		ll tot = 0;
		for (auto x : w) tot += x;
		ans = (ans + qpow(p, tot)) % mod;
	}
	cout << ans << "\n";
} 

int main() {
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t; cin >> c >> t;
	while (t --) solve();
	
	return 0;
}
