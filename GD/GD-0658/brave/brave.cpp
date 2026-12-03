#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
LL a[N], X[N];

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int TC, T;
	cin >> TC >> T;
	while (T --) {
		int n, Q;
		cin >> n >> Q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> X[i];
		
		
		for (int ti = 1; ti <= Q; ti ++) {
			LL b, y, r;
			cin >> b >> y >> r;
			if (y > X[n]) {
				cout << b << " ";
				continue;
			}
			int tmp = lower_bound(X + 1, X + n + 1, y) - X;
			int lef = tmp - 1, rig = tmp;
			LL now = b;
			int lasl = lef, lasr = rig;
			while (1) {
				r -= (X[rig] - y);
				y = X[rig];
				
				if (r < 0) break;
				
				while (rig <= n && now >= a[rig]) {
					now += a[rig];
					if (rig + 1 > n) { rig ++; break;}
					r -= (X[rig + 1] - y);
					if (r < 0) break;
					y = X[rig + 1];
					rig ++;
				}
				
				if (r < 0) break;
				if (rig > n) break;
				if (lef < 1) break;
				
				r -= (y - X[lef]);
				y = X[lef];
				
				if (r < 0) break;
				
				while (lef >= 1 && now >= a[lef]) {
					now += a[lef];
					if (lef - 1 < 1) {lef --; break;}
					r -= (y - X[lef - 1]);
					if (r < 0) break;
					y = X[lef - 1];
					lef --;
				}
				
				if (r < 0) break;
				if (lef < 1) break;
				
				if (lef == lasl && rig == lasr) break;
				lasl = lef, lasr = rig;
			}
			cout << now << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
