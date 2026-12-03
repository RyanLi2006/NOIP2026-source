#include <bits/stdc++.h>
using namespace std;
long long q, n, c, T, bz, bzz, sum, f, b, y, r, an[100005], fw[1000005];

struct node {
	long long g, x;
} t[100005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	for (int u = 1; u <= T; u++) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> t[i].g;
		}
		for (int i = 1; i <= n; i++) {
			cin >> t[i].x;
		}
		for (int o = 1; o <= q; o++) {
			cin >> b >> y >> r;
//			if (c == 1 || c == 2) {
			f = 1, sum = b, bzz = 0, bz = y;
			memset(fw, 0, sizeof(fw));
			while (1) {
				if (bzz == r)
					break;
				if (f == 1)
					bz++;
				else
					bz--;
				bzz++;
				for (int i = 1; i <= n; i++) {
					if (t[i].x == bz && fw[i] == 0) {
						if (t[i].g <= sum) {
							sum += t[i].g;
							fw[i] = 1;
						} else {
							if (f == 0)
								f = 1;
							else
								f = 0;
						}
						break;
					}
				}
			}
			an[o] = sum;
		}
		for (int i = 1; i <= q; i++)
			cout << an[i] << " ";
		cout << endl;
	}
	return 0;
}


//108 18   6