#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int n, q, a[N], x[N], pre[N], mxr[N][20], mxl[N][20];
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		mxr[i][0] = mxl[i][0] = a[i];
	}
	for(int i = 1; i <= n; i++)  cin >> x[i];
	x[0] = x[1], x[n + 1] = x[n];
	for(int k = 1; k <= 19; k++) {
		for(int l = 1, r = 1 << k; r <= n; l++, r++) {
			mxr[l][k] = max(mxr[l][k - 1], mxr[l + (1 << (k - 1))][k - 1]);
			mxl[r][k] = max(mxl[r][k - 1], mxl[r - (1 << (k - 1))][k - 1]);
		}
	}
	for(int i = 1, b, y, t, pos, sr, tr, sl, tl, dir, rep; i <= q; i++) {
		cin >> b >> y >> t;
		pos = upper_bound(x + 1, x + n + 1, y) - x;
		if(pos == n + 1 || t < x[pos] - y) {
			cout << b;
			if(i != q)  cout << ' '; 
			continue;
		}
		t -= x[pos] - y;
		sr = tr = pos, sl = tl = pos - 1;
		dir = 1, rep = 0;
		while(rep < 2) {
			if(dir == 1) {
				for(int k = 19; k >= 0; k--) {
					if(tr + (1 << k) - 1 > n)  continue;
					if(mxr[tr][k] <= b)  tr += 1 << k;
				}
				if(t < x[tr] - x[sr]) {
					int p = upper_bound(x + 1, x + n + 1, x[sr] + t) - x - 1;
					b += pre[p] - pre[sr - 1];
					break;
				}
				if(tr == n + 1) {
					b += pre[n] - pre[sr - 1];
					break;
				}
				b += pre[tr - 1] - pre[sr - 1];
				t -= x[tr] - x[sr];
				if(b >= a[tr]) {
					b += a[tr];
					if(t < x[tr + 1] - x[tr])  break;
					t -= x[tr + 1] - x[tr];
					tr++;
				}
				else {
					if(t < x[tr] - x[sl])  break;
					t -= x[tr] - x[sl];
					dir = 0;
				}
				if(sr == tr)  rep++;
				else  rep = 0;
				sr = tr;
			}
			else {
				for(int k = 19; k >= 0; k--) {
					if(tl - (1 << k) + 1 < 1)  continue;
					if(mxl[tl][k] <= b)  tl -= 1 << k;
				}
				if(t < x[sl] - x[tl]) {
					int p = lower_bound(x + 1, x + n + 1, x[sl] - t) - x;
					b += pre[sl] - pre[p - 1];
					break;
				}
				if(tl == 0) {
					b += pre[sl];
					break;
				}
				b += pre[sl] - pre[tl];
				t -= x[sl] - x[tl];
				if(b >= a[tl]) {
					b += a[tl];
					if(t < x[tl] - x[tl - 1])  break;
					t -= x[tl] - x[tl - 1];
					tl--;
				}
				else {
					if(t < x[sr] - x[tl])  break;
					t -= x[sr] - x[tl];
					dir = 1;
				}
				if(sl == tl)  rep++;
				else  rep = 0;
				sl = tl;
			}
		}
		cout << b;
		if(i != q)  cout << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C, T;  cin >> C >> T;
	while(T--)  solve();
	return 0;
}
