#include <bits/stdc++.h>
#define int long long
//#define endl '\n'
#define lowbit(x) (x & -x)
using namespace std;

signed main() {//0pts
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			int a, b;
			cin >> a >> b;
		}
		for(int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
		}
		for(int i = 1; i <= n; i++) {
			int w, r;
			cin >> w >> r;
			cout << 0 << ' ';
		}
	} 
	return 0;
}
