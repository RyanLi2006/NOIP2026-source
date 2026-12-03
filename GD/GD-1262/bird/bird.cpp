#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 10;
const int MOD = 1e9 + 7;
int n, p, sor[N], ans;
map<vector<int>,bool> mp;

inline int Fastpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD, b >>= 1;
	}
	return res;
}
inline void DFS(int u, vector<int> &vec) {
	if (u > 2 * n) {
		if (mp[vec] != true) {
			int sum = 0;
			for (int i = 1; i <= n; ++i) sum += vec[i];
			ans = (ans + Fastpow(p, sum)) % MOD;
			mp[vec] = true;
//			for (int i = 1; i <= n; ++i) cerr << vec[i] << " ";
//			cerr <<"OK, ans += " << Fastpow(p, sum) << " \n";
		}
		return;
	}
	vector<int> b;
	DFS(u + 1, vec);
	int id = sor[u];
	for (int l = 1; l <= id; ++l) {
		b = vec;
		for (int i = l; i <= id; ++i) b[i] = id;
		for (int r = id; r <= n; ++r) {
			b[r] = id;
			DFS(u + 1, b);
		}
	}
}
void Solve() {
	ans = 0;
	mp.clear();
	cin >> n >> p;
	vector<int> a(7, 0);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sor[i] = sor[2 * n - i + 1] = i;
	}
	DFS(1, a);
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) Solve();
	return 0;
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

