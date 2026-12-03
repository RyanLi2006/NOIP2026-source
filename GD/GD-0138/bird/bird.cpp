#include <bits/stdc++.h>
#define int long long
#define push_back emplace_back
#define first fi
#define second se
using namespace std;
const int N = 1e5 + 10, M = 2e6 + 10, inf = 1e18, mod = 1e9 + 7;
inline int power(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ans;
}
int cid, n, p, a[N], b[N], ans; bool chg[N];
void dfs(int u) {
	if(u == n + 1) {
		int sum = 0;
		for(int i = 1; i <= n; i++) sum += b[i];
//		for(int i = 1; i <= n; i++) cout << b[i] << " ";
//		cout << "\n";
		for(int i = 1; i <= n; i++) {
			if(b[i] == 0) {
				for(int j = 1; j <= n; j++) if(b[j] == i && !chg[j]) return ;
				for(int j = 1; j < i; j++) if(b[j] > i && !chg[j]) return ;
				for(int j = i + 1; j <= n; j++) if(b[j] < i && !chg[j]) return ;
				continue;
			}
			if(b[i] == i) continue;
//			if(chg[i]) {
//				for(int j = 1; j <= n; j++) {
//					if(b[j] == i && !chg[j]) return ;
//				}
//			}
			bool df = 0;
			if(b[i] > i) {
				for(int j = i + 1; j <= b[i]; j++) if(b[j] == i && !chg[j]) df = 1;
			}
			else {
				for(int j = b[i]; j < i; j++) if(b[j] == i && !chg[j]) df = 1;
			}
			if(df == 1) return ;
		}
//		for(int i = 1; i <= n; i++) cout << b[i] << " ";
//		cout << "\n";
		(ans += power(p, sum)) %= mod;
		return ;
	}
	for(int i = 0; i <= n; i++) {
		if(i == 0) {
			if(a[u] != 0) continue;
			b[u] = 0, chg[u] = 1;
			dfs(u + 1);
			continue;
		}
		b[u] = i, chg[u] = (a[u] == i);
		dfs(u + 1);
		b[u] = 0, chg[u] = 0;
	}
}
void solve() {
	cin >> n >> p; ans = 0;
	for(int i = 1; i <= n; i++) cin >> a[i], chg[i] = 0;
//	cout << "-------------------\n";
	if(n <= 6) {
		dfs(1);
		cout << ans << "\n";
		return ;
	}
	cout << power(p, n * n * n) << "\n";
}
signed main() {
	 freopen("bird.in", "r", stdin);
	 freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> cid >> T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 1
2 1 0


0 1
4 475542779
1 4 3 4

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
