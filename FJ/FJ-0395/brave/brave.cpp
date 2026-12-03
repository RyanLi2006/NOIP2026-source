#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
long long mo[N], zuo[N], c, t, n, q, a[N], x[N], b, y, r;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	long long pan, pann;
	while(t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cin >> x[1];
		mo[x[1]] = a[1];
		zuo[x[1]] = 1;
		pan = x[1];
		pann = x[1];
		for (int i = 2; i <= n; i++) {
			cin >> x[i];
			pan = max(x[i],pan);
			pann = min(x[i], pann);
			mo[x[i]] = a[i]; 
			zuo[x[i]] = 1;
		}
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			long long lu = 1;
			if (y > pan) {
				cout << b << endl;
				continue;
			}
			if (zuo[y] == 1) {
				if (b >= mo[y]) {
					b += mo[y];
					mo[y] = 0;
				} else {
					lu = -lu;
				}
			}
			for (int j = 1; j <= r; j++) {
				y += lu;
				if (y > pan) {
					break;
				}
				if (y < pann) {
					break;
				}
				if (zuo[y] == 1) {
					if (b >= mo[y]) {
						b += mo[y];
						mo[y] = 0;
					} else {
						if (lu == -1) {
							break;
						}
						lu = -lu;
					}
				}
			}
			cout << b << endl;
		}
		for (int i = pann; i <= pan; i++) {
				zuo[i] = 0;
		}
		cout << endl;
	}
	return 0;
} 

