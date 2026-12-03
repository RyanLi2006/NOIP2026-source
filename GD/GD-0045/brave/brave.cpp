#include <bits/stdc++.h>
using namespace std;

const int N = 500000, LG = 20;

int n, q, l2;
int a[N + 10], x[N + 10]; long long sum[N + 10];
int L_max[LG + 1][N + 10], R_max[LG + 1][N + 10];

void work() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i]; 
	l2 = 0; while ((1 << (l2 + 1)) <= n) ++l2;
	
	sum[0] = 0; for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) L_max[0][i] = R_max[0][i] = a[i];
	for (int i = 1; i <= l2; ++i) {
		for (int j = 1; j <= n - (1 << i) + 1; ++j) {
			R_max[i][j] = max(R_max[i - 1][j], R_max[i - 1][j + (1 << (i - 1))]);
		}
		for (int j = (1 << i); j <= n; ++j) {
			L_max[i][j] = max(L_max[i - 1][j], L_max[i - 1][j - (1 << (i - 1))]);
		}
	} 
	
	for (int _ = 1; _ <= q; ++_) {
		long long b, r; int y; cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b;
			if (_ < q) cout << ' ';
			continue;
		}
		int p = upper_bound(x + 1, x + n + 1, y) - x - 1; // cout << p << '\n';
		int lstl = p + 1, lstr = p, faill = p + 1, failr = p, flag = 1;
		while (r && (lstl > 1 || lstr < n)) {
			if (flag == 1) {
				if (p == n) break;
				int q = p;
				for (int i = l2; i >= 0; --i) {
					if (q + (1 << i) <= n && R_max[i][q + 1] <= b) q += 1 << i;
				}
				q = min(n, q + 1); // cout << "q: " << q << endl;
				// cout << x[q] - y << ' ' << r << '\n';
				if (x[q] - y > r) {
					q = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					if (lstr < q) b += sum[q] - sum[lstr]; 
					break;
				}
				if (lstr + 1 < q) {b += sum[q - 1] - sum[lstr]; lstr = q - 1;}
				if (b >= a[q]) b += q > lstr ? a[q] : 0, lstr = q;
				else {
					if (failr >= q) break;
					failr = q, flag = -1;
				}
				r -= x[q] - y; y = x[q], p = q;
			}
			else {
				if (p == 1) break;
				int q = p;
				for (int i = l2; i >= 0; --i) {
					if (q - (1 << i) >= 1 && L_max[i][q - 1] <= b) q -= 1 << i;
				}
				q = max(1, q - 1); // cout << "q: " << q << endl;
				if (y - x[q] > r) {
					q = lower_bound(x + 1, x + n + 1, y - r) - x;
					if (q < lstl) b += sum[lstl - 1] - sum[q - 1];
					break;
				}
				if (q < lstl - 1) {b += sum[lstl - 1] - sum[q], lstl = q + 1;}
				if (b >= a[q]) b += q < lstl ? a[q] : 0, lstl = q;
				else {
					if (q >= faill) break;
					faill = q, flag = 1;
				}
				r -= y - x[q]; y = x[q], p = q;
			}
			// cout << "now " << b << endl;
		}
		cout << b; if (_ < q) cout << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int _c, T; cin >> _c >> T; while (T--) work();
	return 0;
}

// chennie bless me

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
*/

/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

3 1
*/

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

12
*/

/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000

1 1 1 1 1 6
*/

/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/

/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

6
*/
