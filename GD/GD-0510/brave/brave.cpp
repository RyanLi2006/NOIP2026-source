#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
bool debug;
int c, t;
struct solve1 {
int n, q;
int A[N];
int X[N];
int nex[N], pre[N];
char Vis[N];
void main () {
	cin >> n >> q;
	// if (debug) cout << n << " " << q << endl;
	for (int i = 1; i <= n; i++) {
		cin >> A[i];
		// if (debug) cout << A[i] << " ";
	}
	// if (debug) cout << endl;
	for (int i = 1; i <= n; i++) {
		cin >> X[i];
		// if (debug) cout << X[i] << " ";
	}
	// if (debug) cout << endl;
	while (q--) {
		memset (Vis, 0, sizeof Vis);
		for (int i = 0; i <= n; i++) {
			nex[i] = i + 1; pre[i] = i - 1;
		}
		int64_t b, r;
		int y;
		cin >> b >> y >> r;
		// if (debug) cout << b << " " << y << " " << r << "\n";
		int i = lower_bound(X + 1, X + 1 + n, y) - X - 1;
		bool flag = 1;
		int yy = y;
		int64_t rr = r;
		int64_t bb = b;
		do {
			Vis[i]++;
			if (Vis[i] >= 3) break;
			// cout << "i: " << i << " ; rr: " << rr << endl;
			if (flag) {
				if (nex[i] == n + 1) break;
				if (X[nex[i]] - yy > rr) {
					break;
				}
				else {
					i = nex[i];
					rr -= X[i] - yy;
					yy = X[i]; 
					if (bb >= A[i]) {
						bb += A[i];
						nex[pre[i]] = nex[i];
						pre[nex[i]] = pre[i];
					}
					else {
						flag = 0;
					}
				}
			}
			else {
				if (pre[i] == 0) break;
				if (yy - X[pre[i]] > rr) {
					break;
				}
				else {
					i = pre[i];
					rr -= yy - X[i];
					yy = X[i]; 
					if (bb >= A[i]) {
						bb += A[i];
						nex[pre[i]] = nex[i];
						pre[nex[i]] = pre[i];
					}
					else {
						flag = 1;
					}
				}
			}
		} while (1 <= i && i <= n);
		cout << bb << (q ? " " : "\n");
	}
	// cout << "\n";
}
};
struct solve2 {
int n, q;
int A[N];
int X[N];
char Vis[N];
int64_t C[N];
int64_t F[N];
void main () {
	cin >> n >> q;
	// if (debug) cout << n << " " << q << endl;
	for (int i = 1; i <= n; i++) {
		cin >> A[i];
		// if (debug) cout << A[i] << " ";
	}
	// if (debug) cout << endl;
	for (int i = 1; i <= n; i++) {
		cin >> X[i];
		// if (debug) cout << X[i] << " ";
	}
	// if (debug) cout << endl;
	int64_t sum = 0;
	for (int i = 1; i <= n; i++) {
		C[i] = max(C[i - 1], A[i] - sum);
		sum += A[i];
		F[i] = sum;
	}
	while (q--) {
		int64_t b, r;
		int y;
		cin >> b >> y >> r;
		int tmpx = upper_bound(X + 1, X + 1 + n, y + r) - X - 1;
		int tmpa = upper_bound(C + 1, C + 1 + n, b) - C - 1;
		cout << F[min(tmpx, tmpa)] + b << (q ? " " : "\n");
	}
}
};
int main() {
	(void)!freopen("brave.in", "r", stdin);
	(void)!freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0); cin.tie(0);

	cin >> c >> t;
	if (15 <= c && c <= 17) {
		solve2 solve;
		for (int ckh = 1; ckh <= t; ckh++) {
			solve.main();
		}
	}
	// else if (c == 18 || c == 19) {

	// }
	else {
		solve1 solve;
		for (int ckh = 1; ckh <= t; ckh++) {
			solve.main();
		}
	}
}
