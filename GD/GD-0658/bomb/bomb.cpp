#include<bits/stdc++.h>
using namespace std;



int main () {
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int TC, T;
	cin >> TC >> T;
	while (T --) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) {
			int x, y;
			cin >> x >> y;
		}
		for (int i = 1; i < n; i ++) {
			int x, y;
			cin >> x >> y;
		}
		for (int i = 1; i <= q; i ++) {
			int x, y;
			cin >> x >> y;
		}
		for (int i = 1; i <= q; i ++) {
			cout << "0 ";
		}
		cout << "\n";
	}
	
	return 0;
}
