#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int n, p, a[5005], ans;
map<string, int> mp;
int qpow(int A, int B) {
	int res = 1;
	while (B) {
		if (B & 1) (res *= A) %= mod;
		(A *= A) %= mod;
		B >>= 1;
	}
	return res;
}
void dfs(string ttt, int sss) {
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) {
			string tt = ttt;
			int ss = sss;
			char ct = (char)(i + '0');
			for (int j = l; j < i; j++) ss = ss - (tt[j] - '0') + i, tt[j] = ct;
			for (int r = i; r <= n; r++) {
				ss = ss - (tt[r] - '0') + i;
				tt[r] = ct;
				if (!mp.count(tt)) {
					mp[tt] = 1;
					ans += qpow(p, ss);
					ans %= mod;
					dfs(tt, ss);
				}
			}
		}
	}
}
void solve() {
	ans = 0;
	mp.clear();
	string s = " "; 
	cin >> n >> p;
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum += a[i];
		s += (char)(a[i] + '0');
	}
	mp[s] = 1;
	ans += qpow(p, sum);
	dfs(s, sum);
	ans %= mod;
	cout << (ans + mod) % mod << endl;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
