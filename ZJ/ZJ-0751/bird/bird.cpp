#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int n, p;
set<vector<int> > k;
vector<int> g;
int rp[2000005];
void solve() {
	k.clear();
	cin >> n >> p;
	g.resize(n + 1);
	for (int i = 1; i <= n; i++) cin >> g[i];
	stack<vector<int> > tt;
	tt.push(g);
	k.insert(g);
	while (tt.size()) {
		vector<int> gg = tt.top(); tt.pop();
		vector<int> cc;
		cc.resize(n + 1);
		for (int i = 1; i <= n; i++) cc[i] = gg[i];
		for (int l = 1; l <= n; l++) {
			for (int r = l; r <= n; r++) {
				for (int c = l; c <= r; c++) {
					for (int i = 1; i <= n; i++) gg[i] = cc[i];
					for (int i = l; i <= r; i++) {
						gg[i] = c;
					}
					if (!k.count(gg)) k.insert(gg), tt.push(gg);
				}
			}
		}
	}
	for (auto c : k) {
		int a = 0;
		for (auto w : c) a += w;
		rp[a]++;
	}
	int a = 0, c = 1;
	for (int i = 0; i <= n * n; i++) {
		(a += c * rp[i] % mod) %= mod;
		(c *= p) %= mod;
		rp[i] = 0;
	}
	cout << a << endl;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
}
