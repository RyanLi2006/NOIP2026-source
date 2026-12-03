#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i, l, r) for (int i = l; i <= r; i++)
#define Rep(i, r, l) for (int i = r; i >= l; i--)
#define pb push_back
#define fir first
#define sec second
#define PII pair<int, int>
const int N = 501;
const ll mod = 1e9 + 7;
int n, c[N];
ll p, pw[N * N], ans;
map<vector<int>, bool> mp;
void dfs(vector<int> vec) {
	if (mp.count(vec)) return;
	mp[vec] = 1;
	int s = 0;
	for (auto num : vec) s += num;
	ans = (ans + pw[s]) % mod;
	For(i, 1, n)
		For(l, 1, i)
			For(r, i, n) {
				vector<int> tmp; 
				For(j, l, r) tmp.pb(vec[j - 1]), vec[j - 1] = i;
				dfs(vec);
				For(j, l, r) vec[j - 1] = tmp[j - l];
			}
}
ll qpow(ll a, ll b) {
	ll res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}
void solve() {
	cin >> n >> p, pw[0] = 1, mp.clear(), ans = 0;
	For(i, 1, n) cin >> c[i];
	For(i, 1, n * n) pw[i] = pw[i - 1] * p % mod;
	vector<int> vec;
	For(i, 1, n) vec.pb(c[i]);
	dfs(vec), cout << ans << "\n";
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
}
