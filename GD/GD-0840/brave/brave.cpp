#include <bits/stdc++.h>
#define rep(i,j,k) for (int i = (j); i <= (k); i ++)
#define per(i,j,k) for (int i = (j); i >= (k); i --)
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
struct M {
	ll a, x;
} e[N];
int c, t, n, q;
ll b[N], y[N], r[N];
bool lf, rf;
ll a[N], X[N];
void solve1 () {
	int L, R, t = 1;
	rep (i, 1, q) {
		t = 1;
		if (y[i] > e[n].x) {
			cout << b[i] << ' ';
			continue;
		}
		int nxt = lower_bound (X + 1, X + 1 + n, y[i]) - X;
		L = nxt;
		R = nxt - 1;
		while (r[i]) {
		//	if (ct)cout << "nxt:" << nxt << '\n';
			r[i] -= abs (e[nxt].x - y[i]);
			//cout << "r:" << r << '\n';
			if (r[i] < 0) break;
			y[i] = e[nxt].x;
			//cout << "y:" << y << '\n'; 
			if (e[nxt].a > b[i]) {
				//if (ct)cout << "false" << '\n';
				t = 1 - t;
				if (t == 1) {
					nxt = R + 1;
					lf = true;
				}
				else {
					nxt = L - 1;
					rf = true;
				}
			}
			else {
			//	if (ct)cout << "true\n";
				b[i] += e[nxt].a;
				if (t == 1) {
					R = e[nxt].x;
					nxt ++;
					rf = false;
				}
				else {
					L = e[nxt].x;
					nxt --;
					lf = false;
				}
			}
			if (lf && rf) break;
			if (nxt > n || nxt < 1) break;
			if (t == 1 && R == n) break;
			if (t == 0 && L == 1) break;
		//if (ct)	cout << t << '\n';
		}
		cout << b[i] << ' ';
	}
	cout << '\n';
}
//void solve2 () {
	
//}
int main () {
//	ios::sync_with_stdio (0);
//	cin.tie (0);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	cin >> c >> t;
	while (t --) {
		cin >> n >> q;
		rep (i, 1, n) {
			cin >> e[i].a;
		}
		rep (i, 1, n) {
			cin >> e[i].x;
			X[i]= e[i].x;
		}
		bool sm = true;
		rep (i, 1, q) {
			cin >> b[i] >> y[i] >> r[i];
			if (i > 1 && y[i] != y[i - 1]) sm = false;
		}
		//if (! sm) {
			solve1 ();
		//}
		//else {
	//		solve2 ();
		//}
	}
	return 0;
} 
