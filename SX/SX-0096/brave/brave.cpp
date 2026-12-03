#include <bits/stdc++.h>
using namespace std;

int c, t;
int n, q;
int a[500005], id[500005], aa[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;

	while (t--) {
		cin >> n >> q;
		int qq = n;
		memset(a, 0, sizeof(a));
		memset(id, 0, sizeof(id));
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> id[i];
		}
		for (int i = 1; i <= n; i++) {
			aa[i] = a[i];
		}
		for (int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			int ans = y;
			int z = y;
			for (int j = 1; j < n; j++) {
				if (id[j] >= y && id[j - 1] < y)
					z = j;
			}
			z--;
			bool f = 1;
			while (r > 0) {
				int zzz;
				if (f == 0)
					zzz = abs(id[z - 1] - ans);
				else
					zzz = abs(id[z + 1] - ans);
				if (zzz <= r) {
					if (f == 0)
						z--;
					else
						z++;
					r = r - zzz;
					if (f == 0)
						ans = ans - zzz;
					else
						ans = ans + zzz;
					if (b < aa[z]) {
						if (f == 1) {
							f = 0;
						} else
							f = 1;
					} else if (b >= aa[z]) {
						b += aa[z];
						aa[z] = 0;
						qq--;
						if (qq == 0) {
							break;
						}
					}
				} else {
					r = 0;
				}
			}
			for (int j = 0; j < n; j++) {
				aa[j] = a[j];
			}
			cout << b << "\n";
		}
	}
	return 0;
}
