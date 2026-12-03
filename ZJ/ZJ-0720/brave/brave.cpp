#include <bits/stdc++.h>
#define LL long long
using namespace std;

const int N = 5e5 + 10, M = 1.2e6 + 10;
int cid, T, n, q, a[N], x[N];
bool vis[N];
LL s1[N], s2[N];

void slvA() {
	while(q--) {
		int cnt = n;
		for(int i = 1;i <= n;++ i) vis[i] = 0;
		LL b, y, t;
		cin >> b >> y >> t;
		bool flag = 0;
		int lst = cnt;
		int p1, p2;
		int lp1, lp2, c = 0;
		while(t && cnt) {
			if(!flag) {
				int nxt = upper_bound(x + 1, x + 1 + n, y) - x;
				if(nxt > n) break;
			//	cout << "nxt: " << nxt << ' ' << y << ' ' << x[nxt] << ' ' << x[nxt] - y << "\n";
				if(t >= x[nxt] - y) {
					t -= x[nxt] - y;
					y = x[nxt];
				//	cout << "dt: " << t << "\n";
					if(a[nxt] <= b) {
						if(!vis[nxt]) {
							b += a[nxt], vis[nxt] = 1, cnt--;
							p2 = max(p2, nxt);
							if(nxt == n) break;
						}
					}
					else {
//						if(lst == cnt) break;
//						lst = cnt;
						flag ^= 1;
					}
				} else break;
			}
			else {
				int pre = lower_bound(x + 1, x + 1 + n, y) - x - 1;
				if(pre < 1) break;
				if(t >= y - x[pre]) {
					t -= y - x[pre];
					y = x[pre];
					if(a[pre] <= b) {
						if(!vis[pre]) {
							b += a[pre], vis[pre] = 1, cnt--;
							p1 = min(p1, pre);
							if(pre == 1) break;
							}
						} else {
//							if(lst == cnt) break;
//							lst = cnt;
							flag ^= 1;
						}
					} else break;
				}
				if(lp1 == p1 && lp2 == p2) c++;
				else c = 0;
				if(c >= 2) break;
				lp1 = p1, lp2 = p1;
			}
			if(q) cout << b << " ";
			else cout << b;
		}
		cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1;i <= n;++ i) cin >> a[i], s1[i] = s1[i - 1] + a[i];
		for(int i = 1;i <= n;++ i) cin >> x[i];
		s2[n + 1] = 0;
		slvA();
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

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
