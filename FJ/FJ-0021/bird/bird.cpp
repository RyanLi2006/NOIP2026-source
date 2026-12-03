#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 5e3 + 10;
const int mod = 1e9 + 7;

int T, n, p[MAXN]; map<vector<int>, bool> mp;

inline 
void dfs(vector<int> a) {
	if (mp.count(a)) return ; mp[a] = 1;
	for (int i = 0; i < n; i++) {
		vector<int> b = a;
		for (int l = i; ~l; l--) {
			b[l] = i + 1; vector<int> c = b;
			for (int r = i; r < n; r++) {
				c[r] = i + 1, dfs(c);
			} 
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	for (*p = 1, scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &p[1]), mp.clear();
		for (int i = 2; i <= n; i++) p[i] = (ll)p[i - 1] * p[1] % mod;
		vector<int> a(n);
		for (int i = 0; i < n; i++) scanf("%d", &a[i]);
		dfs(a); int ans = 0;
		for (auto _ : mp) {
			int x = 1;
			for (int i = 0; i < n; i++) x = (ll)x * p[_.first[i]] % mod;
			ans += x, ans < mod || (ans -= mod);
		}
		printf("%d\n", ans);
	}
}
