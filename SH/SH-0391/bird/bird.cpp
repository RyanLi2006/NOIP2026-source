// I bet this one is NOI/NOI+/CTSC
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1000000007;
int c, T, n, p;
int powp[500005], a[5005];
int b[10], ans;
map <int, int> mp;

int buck[500005];
void dfs(int u) {
	if(u == n + 1) {
		for(int i = 1; i <= n; ++i) {
			for(int j = 1; j <= n; ++j) {
				if(b[i] == 0 && b[j] != 0 && i >= min(j, b[j]) && i <= max(j, b[j])) {
					return;
				}
				if(i < j && b[i] != 0 && b[j] != 0 && b[i] >= j && b[j] <= i) {
					return;
				}
			}
		}
		int s = 0, t = 0;
		for(int i = 1; i <= n; ++i) {
			int c = b[i];
			if(b[i] == 0) {
				c = a[i];
			}
			s += c;
			s *= 10;
			t += c;
		}
		if(!mp[s]) {
			ans += powp[t];
			ans %= mod;
			// ++buck[t];
		}
		mp[s] = 1;
		return;
	}
	for(int i = 0; i <= n; ++i) {
		b[u] = i;
		dfs(u + 1);
	}
}
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		cin >> n >> p;
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		powp[0] = 1;
		for(int i = 1; i <= 500000; ++i) {
			powp[i] = powp[i - 1] * p % mod;
			// buck[i] = 0;
		}
		if(n <= 6) {
			ans = 0;
			mp.clear();
			dfs(1);
			// for(int i = 0; i <= n * n; ++i) {
			// 	cout << buck[i] << " ";
			// }
			// cout << '\n';
			cout << ans << '\n';
		}
	}
}