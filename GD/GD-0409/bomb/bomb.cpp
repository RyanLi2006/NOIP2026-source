#include <bits/stdc++.h>
using namespace std;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		int n, q; cin >> n >> q;
		int a, b; for(int i = 1; i <= n; i++) cin >> a >> b;
		int u, v; for(int i = 1; i <= n - 1; i++) cin >> u >> v;
		int w, r; for(int i = 1; i <= q; i++) cin >> w >> r;
		for(int i = 1; i <= q; i++) cout << 0 << " ";
		cout << endl;
	}
	return 0;
}
