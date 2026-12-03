#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, p = 1e9 + 7;
void add(int& x, int v) {
	x += v;
	if (x >= p) x -= p; 
}
int cas, twt, n, B, pw[N * N], Ans;
vector<int> a;
map<vector<int>, bool> vis; 
void dfs(vector<int> b) {
	if (vis[b]) return ;
	else vis[b] = 1;
	int s = 0;
	for (int i = 0; i < n; i++) s += b[i];
	add(Ans, pw[s]);
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				vector<int> c = b;
				for (int i = l; i <= r; i++) c[i - 1] = x;
				dfs(c); 
			}
		}
	}
}
void solve() {
	cin >> n >> B;
	a.resize(n);
	for (int i = 1; i <= n; i++) cin >> a[i - 1];
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * B % p;
	Ans = 0;
	dfs(a);
	cout << Ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cas >> twt;
	while (twt--) solve();
}
