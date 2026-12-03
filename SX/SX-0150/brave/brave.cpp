#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1000010;
int x[N], a[N], nxt[N], pre[N], vis[N], cr[N];

void solve1() {
	int T;
	cin >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];

		while (q--) {
			for (int i = 1; i <= n; i++) {
				pre[i] = i - 1;
				nxt[i] = i + 1;
				vis[i] = 0;
			}
			pre[1] = nxt[n] = -1;
			int r, y, t;
			cin >> r >> y >> t;
			int p = -1;
			for (int i = 1; i <= n; i++)
				if (y < x[i]) {
					p = i;
					break;
				}
			t -= x[p] - y;
			if (t < 0 or p == -1) {
				cout << r << ' ';
				continue;
			}
			bool f = 1;
			while (1) {
				if (t < 0) {
					break;
				}
				if (a[p] <= r) {
					r += a[p];
					nxt[pre[p]] = nxt[p];
					pre[nxt[p]] = pre[p];
					int np = f ? nxt[p] : pre[p];
					if (np == -1)
						break;
					t -= abs(x[np] - x[p]);
					p = np;
				} else {
					vis[p]++;
					if (vis[p] == 2)
						break;
					f = !f;
					int np = f ? nxt[p] : pre[p];
					if (np == -1)
						break;
					t -= abs(x[np] - x[p]);
					p = np;
				}
//				cout << r << ' ' << p << '\n';
			}
			cout << r << ' ';
		}
		cout << '\n';
	}
	return;
}


//struct node{
//	int a, b;
//}sr[N];
//
//void solve2() {
//	int T;
//	cin >> T;
//	while (T--) {
//		int n, q;
//		cin >> n >> q;
//		for (int i = 1; i <= n; i++)
//			cin >> a[i];
//		for (int i = 1; i <= n; i++)
//			cin >> x[i];
//		cr[1] = cr[0] = 0;
//		for (int i = 1; i <= n; i++) {
//			sr[i].a = a[i] - cr[i - 1];
//			cr[i] = cr[i - 1] + a[i];
//		}
//		while (q--) {
//			int r, y, t;
//			cin >> r >> y >> t;
//			if (x[1] - y > t or a[1] > r) {
//				cout << r << ' ';
//				continue;
//			}
//			int p = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
////			cout << p << ' ';
////			int ans = upper_bound(sr + 1, sr + p + 1, r) - sr - 1;
//			int l = 1, ri = p, ans = 0;
//			while(l <= ri){
//				int mid = (ri - l) / 2 + l;
//				if(sr[mid] > r){
//					r = mid - 1;
//				}else{
//					l = mid;
//				}
//			}
//			cout << sr[l].b << ' ';
//			cout << cr[sr[l].b] + r << ' ';
//		}
//
//	}
//	return;
//}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int cc;
	cin >> cc;

//	if (15 <= cc and cc <= 17)
//		solve2();
//	if (18 <= cc and cc <= 19)
//		solve3();
//	else
	solve1();
	return 0;
}
/*
0 1
3 3
1 2 5
1 2 3
2 0 100
1 0 100
2 0 2
*/