#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int a[N], pos[N];

void solve() {
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> pos[i];
	while(q--) {
		int b, y, r;
		cin >> b >> y >> r;
		cout << b << " ";
	}
	cout << endl;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--) {
		solve();
	}
	return 0;
}
