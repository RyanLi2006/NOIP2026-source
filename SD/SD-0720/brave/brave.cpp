#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define fst ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 998244353;

const int maxn = 1e6 + 5;

int n, q;
int WWW;
int a[maxn];
int b[maxn];
int c[maxn];
int nd[maxn];
int len[maxn];

void work(int cn) {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i ) cin >> a[i], c[i] = c[i - 1] + a[i];
	for (int i = 1; i <= n; ++ i ) {
		cin >> b[i]; 
		if (i == 1) len[i] = 0;
		else len[i] = len[i - 1] + b[i] - b[i - 1];
	}
	if (15 <= WWW && WWW <= 17) {
		nd[1] = a[1], len[1] = 0;
		for (int i = 2; i <= n; ++ i ) {
			if (a[i] <= c[i - 1] + nd[i - 1]) nd[i] = nd[i - 1];
			else nd[i] = a[i] - c[i - 1];
		}
		int cnt = 0;
//		cout << "aaaaaa " << len[1] << " " << len[2] << " " << len[3] << endl;
		while (q -- ) {
			int w, cc, t; cin >> w >> cc >> t;
//			cnt ++;
			int x = upper_bound(len + 1, len + n + 1, t - (b[1] - cc)) - len - 1;
//			if (cnt == 6)cout << "aaa " << t - (b[1] - cc) << " " << x << endl;
			if (x == 0) {
				cout << w << " "; 
				continue;
			}
			int y = upper_bound(nd + 1, nd + n + 1, w) - nd - 1;
//			if (cnt == 6) cout << x << endl;
			cout << w + c[min(x, y)];
			if (q != 0) cout << " "; 
		}
		cout << endl;
		return ;
	}
	while (q -- ) {
		int w, c, t; cin >> w >> c >> t;
		int x = lower_bound(b + 1, b + n + 1, c) - b;
		int flg = 1, su = w;
//		cout << w << " " << c << " " << t << endl;
		for (int l = x - 1, r = x, bu = b[x] - c, f = 1; r <= n + 1 && l >= 0 && bu <= t; ) {
//			cout << bu << endl;
			int fl = 1;
			if (f == 1) {
				if (r == n + 1) break;
				if (su >= a[r]) su += a[r], bu += b[r + 1] - b[r], r ++;
				else bu += b[r] - b[l], f = !f, fl = 0;
			} else {
				if (l == 0) break;
				if (su >= a[l]) su += a[l], bu += b[l] - b[l - 1], l --;
				else bu += b[r] - b[l], f = !f, fl = 0;
			}
			if (flg == 0 && fl == 0) {
				break;
			}
			flg = fl;
//			cout << bu << " " << su << " " << f << endl;
		}
		cout << su;
		if (q != 0) cout << " "; 
	}
	cout << endl;
}

signed main() {
//	system("fc aa.out brave7.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	fst;
	
	int t, cn = 0; cin >> WWW >> t;
	while (t -- ) {
		work(++ cn);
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4


0 1
6 1
392096785 71228447 120027822 678043539 314492482 732345708
-961866878 -961866875 -961866870 -961866863 -961866857 -961866849
328469046 -961866866 10


2894894483 448496868 991767257 319149623 3297804032 697789347
*/
