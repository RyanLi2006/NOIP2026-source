#include <bits/stdc++.h>
using namespace std;

struct code {
	long long gj1;
	long long zb;
	long long gj;
};
code a[600005];
code b[600005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c1, t;
	cin >> c1 >> t;
	while (t > 0) {
		memset(a, 0, sizeof(a));
		memset(a, 0, sizeof(a));
		t--;
		long long n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i].gj1;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i].zb;
		}
		for (int i = 1; i <= n; i++) {
			if (a[i].zb >= 0)
				a[a[i].zb].gj = a[i].gj1;
			else
				b[abs(a[i].zb)].gj = a[i].gj1;
		}
		for (int j = 1; j <= q; j++) {
			long long gj2 = 0, l = 0, r = 0;
			cin >> gj2 >> l >> r;
			int back = 0;
			long long e1 = 0, e2 = 0;
			for (int i = 1; i <= r; i++) {
				if (back % 2 == 0)
					l++;
				else
					l--;
				if (l >= 0) {
					if (gj2 >= a[l].gj) {
						gj2 += a[l].gj;
						a[l].gj = 0;
					} else {
						back++;
						e1 = a[l].gj;
						if (gj2 < e2)
							break;
					}

				}
				if (l < 0) {
					if (gj2 >= b[-l].gj) {
						gj2 += b[-l].gj;
						b[-l].gj = 0;
					} else {
						back++;
						e2 = b[-l].gj;
						if (gj2 < e1)
							break;
					}

				}

			}
			cout << gj2 << " ";
		}
		cout << endl;
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 10

