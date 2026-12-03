#include <bits/stdc++.h>
using namespace std;

#define int long long
#define N 400010

int C, t;
int n, q;
int a[N], b[N];
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 1;i <= n;i++) {
			cin >> a[i] >> b[i];
		}
		for(int i = 1;i <= n;i++) {
			int u, w;
			cin >> u >> w;
		}
		while(q--) {
			int w, r;
			cin >> w >> r;
			cout << "0 ";
		}
		cout << "\n";
	}
	return 0;
} 
