#include <bits/stdc++.h>
using namespace std;
int a[500005], x[500005];
int b;
int n, q;

void dfs( int boss, long long r, int to, int cnt, int depth) {
	if (cnt == 2 || r <= 0 || depth == n)
		return;
	r = r - x[boss + to] + x[boss];
	boss += to;
	if (r >= 0) {
		if (b >= a[boss]) {
			b += a[boss];
			dfs( boss, r, to, cnt, depth + 1);
		} else {
			cnt++;
			to = to * (-1);
			dfs( boss, r, to, cnt, depth + 1);
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			int  y;
			long long r;
			cin >> b >> y >> r;
			int to = 1;
			int first;
			int cnt = 0;
			bool flag = false;
			bool flag2 = false;
			for (int i = 1; i <= n; i++) {
				if (x[i] > y) {
					flag = true;
					first = i;
					r = r - x[i] + y;
					if (r < 0) {
						cout << b << " ";
						flag2 = true;
					}
					if (b >= a[i]) {
						b += a[i];
					} else {
						to = -1;
						cnt++;
					}
					break;
				}
			}
			if (!flag) {
				cout << b << " ";
				continue;
			}
			if (flag2)
				continue;
			dfs( first, r, to, cnt, 1);
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}