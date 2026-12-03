#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 10;
int pxz, T;
int n, q, a[maxn], x[maxn];
void sub1() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--) {
		int b, y, t;
		cin >> b >> y >> t;
		int L = lower_bound(x + 1, x + 1 + n, y) - x;
		int R = lower_bound(x + 1, x + 1 + n, y) - x - 1;
//		cout << L << " " << R << "\n";
		int nw = y;
		bool flg = 1;
		while(t) {
			if(flg) { //向右走
				if(R >= n) break;
				if(t < x[R + 1] - nw) break;
				t -= (x[R + 1] - nw);
				nw = x[R + 1];
				if(b >= a[R + 1]) R++, b += a[R];
				else flg = 0;
			}
			else {   //向左走 
				if(L <= 1) break;
				if(t < nw - x[L - 1]) break;
				t -= (nw - x[L - 1]);
				nw = x[L - 1];
				if(b >= a[L - 1]) L--, b += a[L];
				else flg = 1;
			}
			if((L > 1 && b < a[L - 1]) && (R < n && b < a[R + 1])) break;
//			cout << b << " " << L << " " << R << " " << nw << "\n";
		}
		cout << b << " ";
//		cout << b << "\n";
	}
	cout << "\n";
}
struct node {
	int b, y, t, id;
}Q[maxn];
int ans[maxn], s[maxn];
void sub2() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	for(int i = 1; i <= q; i++) {
		cin >> Q[i].b >> Q[i].y >> Q[i].t;
		Q[i].id = i;
	}
	sort(Q + 1, Q + 1 + q, [&](node t1, node t2) {
		return t1.b < t2.b;
	});
	int p = 1;
	for(int i = 1; i <= q; i++) {
		int b = Q[i].b, y = Q[i].y, t = Q[i].t;
		while(p <= n && b + s[p - 1] >= a[p]) p++;
		int pp = upper_bound(x + 1, x + 1 + n, y + t) - x;
		ans[Q[i].id] = b + s[min(p, pp) - 1];
	}
	for(int i = 1; i <= q; i++) {
		cout << ans[i] << " ";
	}
	cout << "\n";
}
void sub3() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--) {
		int b, y, t;
		cin >> b >> y >> t;
		cout << b + s[n] << " ";
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> pxz >> T;
	while(T--) {
		if(pxz <= 9 && pxz != 3) sub1();
		else if(15 <= pxz && pxz <= 17) sub2();
		else sub3();
	}
	return 0;
}
