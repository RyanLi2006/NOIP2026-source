#include <bits/stdc++.h>
using std :: cin; using std :: cout;
using std :: min; using std :: max;

#define LL long long

const int N = 5e5 + 10;

LL c, t;
LL n, q, a[N], x[N];
LL b, y, r;
LL vis[N];

int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	std :: ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
//	LL v = 0;
	while (t --) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i) vis[i] = false;
//			cout << "!!0 " << vis[5] << ' ';
		for (int i = 1; i <= n; ++ i) cin >> a[i];
		for (int i = 1; i <= n; ++ i) cin >> x[i];
//		v = x[n];
		for (int k = 1; k <= q; ++ k) {
			for (int i = 1; i <= n; ++ i) vis[i] = false;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			LL pos = std :: lower_bound(x + 1, x + n + 1, y) - x;
			LL tim = x[pos] - y;
			LL now = x[pos];
			LL f = 1; 
			while (tim <= r) {
//				cout << "Pos : " << x[pos] << ' ' << "POS : " << pos << ' ';
//				cout << "tim : " << tim << ' ';
//				vis[pos] = true;
				now = x[pos];
				if (b >= a[pos]) {
					b += a[pos];
					vis[pos] = true;
//					cout << "!!1 " << vis[5] << ' ';
				} else {
					f = -f;
				}
//				cout << "b : " << b << ' ' << "f : " << f << '\n';
//				cout << "!!2 " << vis[5] << ' ';
				
				if (f == 1) {
					while ( true ) {
						if (pos < 1 || pos > n) break;
						++ pos;
//						cout << "delpos++  : " << pos << '\n';
						if (vis[pos] == false)  {
//							cout << "delpos++ find : " << pos << '\n';
							break;	
						}
					}
				} else {
					while (true) {
						if (pos < 1 || pos > n) break;
						if (vis[-- pos] == false) {
//							cout << "delpos--  : " << pos << '\n';
							break;	
						}
					}
				}
				tim += std :: abs(now - x[pos]);
//				if (pos < 1 || pos > n) break;
				if ((f == 1 && pos > n) || (f == -1 && pos < 1)) break;
//				now = x[pos];
			}
//			cout << " b £º " << b << ' ';
//			cout << '\n';
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}

// 6 6
// 2 20 21 21 11 6
// -963381488 -668223994 126047868 623195848 851325243 924032362
// 2 854374722 603769749681482
// 26 -111234673 275230464895710
// 24 908283434 906943457349236
// 6 -398603048 288171112257094
// 12 -113080813 617366051109029
// 19 66797377 75388917005276


//2 85 30 6 12 19

