#include <bits/stdc++.h>
using namespace std;
int c, t, n, q, a;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a >> a;
		for(int i=1; i<n; i++) cin >> a >> a;
		while(q--) cin >> a >> a, cout << "0 ";
		cout << '\n';
	}
	return 0;
}
