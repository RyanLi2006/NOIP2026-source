#include <bits/stdc++.h>
using namespace std;//²î·ÖÇ°×ººÍ
int CCC, TTT, n, q, b, y, t;

struct sds {
	int a, bi, he;
} tu[500050];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> CCC >> TTT;
	while (TTT--) {
		cin >> n >> q;
		//scanf("%d %d", &n, &q);
		//scanf("%d", &tu[1].a );
		cin >> tu[1].a;
		tu[1].he = tu[1].a ;
		for (int z = 2; z <= n; z++) {
			cin >> tu[z].a;
			//scanf("%d", &tu[z].a );
			tu[z].he = tu[z].a + tu[z - 1].he;
		}
		for (int z = 1; z <= n; z++) {
			//	scanf("%d", &tu[z].bi );
			cin >> tu[z].bi ;
		}
		for (int z = 1; z <= q; z++) {
			//	scanf("%d %d %d", b, y, t);
			cin >> b >> y >> t;
			if (CCC >= 15 && CCC <= 17) {
				int tt = 2;
				if (tu[1].he > b || tu[1].bi > y + t) {
					cout << b << ' ';
					continue;
				}
				while (tu[tt].bi <= y + t) {
					if (tu[tt].he > tu[tt - 1].he + b) {
						cout << tu[tt - 1].he << ' ';
						break;
					} else {
						tt++;
					}
				}
			} else if (CCC == 18 || CCC == 19) {

			}
		}
		cout << endl;
	}
	return 0;
}