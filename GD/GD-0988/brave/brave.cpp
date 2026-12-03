
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int M = 5e5 + 5;
struct mw {
	ll a, x;
};
mw m[M];
mw b[M];
ll sum[M];
ll ans = 0;
ll dp[M];
void dfs(ll y, ll r, ll k, int p, ll sh) {
	if(r <= 0 || sh <= 0) {
		return;
	}
	if(ans >= b[k].a) {
		dfs(b[k].x, r - abs(b[k].x - y), k + p, p, sh--);
		ans += b[k].a;
		b[k].a = 0;
	}
	if(ans <= b[k].a) {
		p = -1;
		dfs(b[k].x, r - abs(b[k].x - y), k + p, p, sh);
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> m[i].a;
			//sum[i] = sum[i - 1] + m[i].a;
		}
		for(int i = 1; i <= n; i++) {
			cin >> m[i].x;
		}
		/*if(c >= 15 && c <= 17) {
			for(int i = 1; i <= q; i++) {
				ll b, y, r;
				cin >> b >> y >> r;
				
			}
			continue;
		}*/
		for(int i = 1; i <= q; i++) {
			for(int i = 1; i <= n; i++) {
				b[i].a = m[i].a;
				b[i].x = m[i].x;
			}
			ll b, y, r;
			cin >> b >> y >> r;
			ans = b;
			int k = 0;
			for(int j = 1; j <= n; j++) {
				if(m[j - 1].x <= y && m[j].x >= y) {
					k = j;
					break;
				}
			}
			if(k == 0){
				cout << b << " ";
				continue;
			}
			dfs(y, r, k, 1, n);
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}

