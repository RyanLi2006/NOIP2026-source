#include <bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
using namespace std;
const int N = 5005;
const int P = 1000000007; 
int id, T;
int n, p, ans;
int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}
queue<vector<int> > q;
map<vector<int>, bool> vis;
void bfs(vector<int> a) {
//	int cnt[100]; memset(cnt, 0, sizeof(cnt));
	q.push(a); vis[a] = 1;
	while(q.size()) {
		vector<int> b = q.front(); q.pop();
//		rep(i, 1, n) cout << b[i] << ' '; cout << '\n';
	int sum = 0; rep(i, 1, n) sum += b[i]; ans = (ans + qpow(p, sum)) % P;
		rep(l, 1, n) rep(r, l, n) rep(i, l, r) {
			vector<int> c = b;
			rep(j, l, r) c[j] = i;
			if(!vis[c]) {
				vis[c] = 1;
				q.push(c);
			}
		}
	}
//	for(int i = 0; i <= n * n; ++ i ) cout << i << ' ' << cnt[i] << '\n'; 
}
void solve() {
	while(q.size()) q.pop(); vis.clear(); ans = 0;
	cin >> n >> p; vector<int> a(n + 1); 
	rep(i, 1, n) cin >> a[i];
	bfs(a); cout << ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> id >> T;
	while(T --) solve();
	return 0;
}
