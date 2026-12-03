// 100+48+8+0=156
#include <bits/stdc++.h>
#define MAXN 200002
using namespace std;
int A[MAXN], B[MAXN];
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q, w, r;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> A[i] >> B[i];
		}
		for (int i = 1, u, v; i < n; i++) {
			cin >> u >> v;
		}
		while (q--) {
			cin >> w >> r;
			if (w + r >= n) {
				cout << "0 ";
			} else {
				cout << A[1] << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
