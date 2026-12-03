#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5, inf = 1e18;
int op,n,a[N],b[N];
vector <int> c[N];
void work () {
	cin >> n;
	for (int i = 1; i < n; i++) {
		cin >> x >> y;
		c[x].push_back(y);
		c[y].push_back(x);
	}
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		
	}
	cin >> q;
	while (q--) {
		
	}
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	cin >> op >> T;
	while (T--) work();
	return 0; 
}
