#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
typedef long long LL;
const int N = 5e5 + 5;
int cid, T, n, q;
bool vis[N];
LL a[N], apos[N], b[N], bpos[N], t[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> cid >> T;
	while (T -- ) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++ ) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i ++ ) {
			cin >> apos[i];
		}
		apos[0] = -1e18;
		apos[n + 1] = 1e18;
		while (q -- ) {
			LL b, bpos, t;
			bool dir = true, fir = true;
			cin >> b >> bpos >> t;
			int idx = lower_bound(apos + 1, apos + n + 1, bpos) - apos - 1;
			while (t > 0) {
				int ne = apos[idx + (dir ? 1 : (-1 + fir))];
				if (t >= abs(ne - bpos)) {
					t -= abs(ne - bpos);
					bpos = ne;
					idx = idx + (dir ? 1 : (-1 + fir));
					if (b >= a[idx]) {
						b += a[idx];
					}
					else {
						dir = !dir;
					}
				}
				else break;
				if (fir) fir = false;
			}
			cout << b;
			if (q != 0) cout << " "; 
		}
		cout << "\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
