#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 12;
int a[N], x[N], p[N];
int n, q, te, sum;
int fdr(int r) {
	int R = r;
	while(R < n) {
		if(te - x[R + 1] + x[R] < 0) {
			te = 0;
			return R;
		}
		te -= (x[R + 1] - x[R]);
		if(sum < a[R + 1]) return (R + 1);
		sum += a[R + 1];
		a[R + 1] = 0;
		R++;
	}
	return n + 1;
}
int fdl(int l) {
	int L = l;
	while(L > 1) {
		if(te + x[L - 1] - x[L] < 0) {
			te = 0;
			return L;
		}
		te -= (x[L] - x[L - 1]);
		if(sum < a[L - 1]) return (L - 1);
		sum += a[L - 1];
		a[L - 1] = 0;
		L--;
	}
	return 0;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			a[i] = p[i] = x[i] = 0;
			sum = 0;
			te = 0;
		}
		for (int i = 1; i <= n; ++i) {
			cin >> a[i]; 
			p[i] = a[i];
		}
		x[0] = -0x3f3f3f3f3f3f3f3f;
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		while(q--) {
			for (int i = 1; i <= n; ++i){
				a[i] = p[i];
			}
			int b, y;
			cin >> b >> y >> te;
			sum = b;
			int pp = upper_bound(x + 1, x + n + 1, y) - x;
//			cout << "pp:  " <<pp << endl;
			te += (y - x[pp - 1]);
			y = pp - 1;
			int yl = 0x3f3f3f3f3f3f3f3f, yr = -0x3f3f3f3f3f3f3f3f;
			while(te) {
				y = fdr(y);
//				cout << "右  " << y << ' ' << te << endl;
				if(te == 0 || y == n + 1 || y == yl) {
					break;
				}
				yl = min(yl, y);
				y = fdl(y);
//				cout << "左  " << y << ' ' << te << endl;
				if(te == 0 || y == 0 || y == yr) {
					break;
				}
				yr = max(yr, y);
			}
			cout << sum << ' ';
		}
		cout << '\n';
	}
	return 0;
}
