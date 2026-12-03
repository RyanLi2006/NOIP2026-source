#include <bits/stdc++.h>
#define int long long
#define push_back emplace_back
#define first fi
#define second se
using namespace std;
const int N = 5e5 + 10, M = 2e6 + 10, inf = 1e18;
int n, q, a[N], x[N], sum[N], cid, c[N], pre[N];
void work() {
	for(int i = 2; i <= n + 1; i++) c[i] = a[i] - a[i - 1];
	pre[1] = 0;
	for(int i = 2; i <= n + 1; i++) pre[i] = max(pre[i - 1], c[i]);
	while(q--) {
		int b, y, tm; cin >> b >> y >> tm;
		if(b < a[1]) {
			cout << b << " ";
			continue;
		}
		int l = 1, r = n, pos = 0;
		while(l <= r) {
			int mid = (l + r) >> 1;
			if((x[mid] - y) <= tm) l = mid + 1, pos = mid;
			else r = mid - 1;
		}
		l = 1, r = pos; int ans = 0;
		while(l <= r) {
			int mid = (l + r) >> 1;
			if(pre[mid] <= b) l = mid + 1, ans = mid;
			else r = mid - 1;
		}
		cout << sum[ans] + b << " ";
	}
	cout << "\n";
}
int pmx[N], smx[N], prc[N], sfc[N], st[N][30][2];

void solve() {
	cin >> n >> q;
	smx[n + 1] = 0;
	for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for(int i = n; i; i--) sfc[i] = a[i - 1] - a[i];
	for(int i = 1; i <= n; i++) prc[i] = a[i] - a[i - 1];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = inf; a[0] = a[n + 1] = inf;
	if(15 <= cid && cid <= 17) return work();
	int dl, dr; bool hed; int b, y, tm, l, r, pos;
	while(q--) {
		cin >> b >> y >> tm;
		l = 1, r = n + 1, pos = 0;
		while(l <= r) {
			int mid = (l + r) >> 1;
			if(x[mid] >= y) r = mid - 1, pos = mid;
			else l = mid + 1;
		}
		dl = pos - 1, dr = pos; hed = 0;
//		cout << "(((( " << pos << " ))))  ";
		while(tm >= 0) {
			if(b < a[dr] && b < a[dl]) break;
//			cout << "------------------------ " << n << " ------------------------\n";
//			cout << tm << " " << y << " " << b << " " << hed << "  " << dl << " " << dr << "\n";
			if(hed == 0) {
				if(dr == n + 1) break;
				tm -= x[dr] - y;
				if(tm < 0) break;
				y = x[dr];
				if(b >= a[dr]) {
					b += a[dr]; dr++;
				}
				else {
					hed = 1;
				}
			}
			else {
				if(dl == 0) break;
				tm -= y - x[dl];
				if(tm < 0) break;
				y = x[dl];
				if(b >= a[dl]) {
					b += a[dl]; dl--;
				}
				else {
					hed = 0;
				}
			}
		}
//		cout << "!!!!!!!!!! ";
		cout << b << " ";
//		cout << "\n";
	}
	cout << "\n";
//	while(q--) {
//		int b, y, tm; cin >> b >> y >> tm;
//		int l = 1, r = n + 1, pos = 0;
//		while(l <= r) {
//			int mid = (l + r) >> 1;
//			if(x[mid] >= y) r = mid - 1, pos = mid;
//			else l = mid + 1;
//		}
//		int dl = pos - 1, dr = pos; bool hed = 0;
////		cout << "(((( " << pos << " ))))  ";
//		while(tm >= 0) {
//			if(b < a[dr] && b < a[dl]) break;
//			if(y - a[dl] > tm && a[dr] - y < tm) break;
//			if(hed == 0) {
//				if(dr == n + 1) break;
//				int l = dr, r = n, pos = 0;
//				while(l <= r) {
//					int mid = (l + r) >> 1;
//					if((x[mid] - y) <= tm) l = mid + 1, pos = mid;
//					else r = mid - 1;
//				}
//				l = pos + 1, r = n; int ans = 0;
//				while(l <= r) {
//					int mid = (l + r) >> 1;
//					if(query(dr, mid, 0) <= b) l = mid + 1, ans = mid;
//					else r = mid - 1;
//				}
//				tm -= x[ans] - y;
//				if(tm < 0) break;
//				y = x[ans];
//				b += sum[ans] - sum[dr - 1];
//				dr = ans + 1;
//				if(dr == n + 1) break;
//				tm -= x[dr] - y, hed = 1;
//			}
//			else {
//				if(dl == 0) break;
//				int l = 1, r = dl, pos = 0;
//				while(l <= r) {
//					int mid = (l + r) >> 1;
//					if((y - x[mid]) <= tm) l = mid + 1, pos = mid;
//					else r = mid - 1;
//				}
//				l = 1, r = pos; int ans = 0;
//				while(l <= r) {
//					int mid = (l + r) >> 1;
//					if(query(1, dl, 1) <= b) r = mid - 1, ans = mid;
//					else l = mid + 1;
//				}
//				tm -= y - x[ans];
//				if(tm < 0) break;
//				y = x[ans];
//				b += sum[dl] - sum[ans - 1];
//				dl = ans - 1;
//				if(dl == 0) break;
//				tm -= y - x[dl], hed = 0;
//			}
//		}
////		cout << "!!!!!!!!!! ";
//		cout << b << " ";
////		cout << "\n";
//	}
//	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> cid >> T;
	while(T--) solve();
	return 0;
}
/*
20 1
3 1
1 6 9
1 2 4
4 -2 2
*/
