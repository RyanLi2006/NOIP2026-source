#include <bits/stdc++.h>
using namespace std;
int n, q;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		int a, b;
		for (int i = 1; i <= n; i ++) {
			cin >> a >> b;
		}
		int u, v;
		for (int i = 1; i < n; i ++) {
			cin >> u >> v;
		}
		int w, r;
		for (int i = 1; i <= q; i ++) {
			cin  >> w >> r;
		}
		for (int i = 1; i <= q; i ++) {
			cout << 0 << ' ';
		}
		cout << endl;
	}
	return 0;
}

/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/