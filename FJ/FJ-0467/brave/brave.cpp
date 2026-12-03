#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
const int N = 5e5 + 5;
int id, T;
int n, m, l[N], r[N];
long long a[N], sum[N], b[N];
long long ST[N][23];
int h[N];
long long query_sum(int l, int r){
	return sum[r] - sum[l - 1];
}
long long query_max(int l, int r){
	return max(ST[l][h[r - l + 1]], ST[r - (1 << (h[r - l + 1])) + 1][h[r - l + 1]]);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("brave")
	int L, R, mid;
	long long f, x, t;
	cin >> id >> T;
	for (int i = 2; i <= 5e5; i++){
		h[i] = h[i - 1] + !(i & (i - 1));
	}
	while (T--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
			ST[i][0] = a[i];
		}
		for (int i = 1; i <= h[n]; i++){
			for (int j = 1; j <= n; j++){
				ST[j][i] = max(ST[j][i - 1], ST[min(n, j + (1 << (i - 1)))][i - 1]);
			}
		}
		for (int i = 1; i <= n; i++){
			cin >> b[i];
			if (i == 1){
				l[i] = 1;
			} else {
				L = 1;
				R = i - 1;
				while (L < R){
					mid = (L + R + 1) >> 1;
					if (query_max(mid, i - 1) <= (a[i] << 1)){
						R = mid - 1;
					} else {
						L = mid;
					}
				}
				l[i] = L;
			}
			if (i == n){
				r[i] = n;
			} else {
				L = i + 1;
				R = n;
				while (L < R){
					mid = (L + R) >> 1;
					if (query_max(i + 1, mid) <= (a[i] << 1)){
						L = mid + 1;
					} else {
						R = mid;
					}
				}
				r[i] = L;
			}
		}
		for (int i = 1; i <= m; i++){
			cin >> f >> x >> t;
			if (x > b[n]){
				cout << f << " ";
				continue;
			}
			L = lower_bound(b + 1, b + n + 1, x) - b;
			R = L - 1;
			if (f < a[L] && (!R || f < a[R])){
				cout << f << " ";
				continue;
			}
			bool op = 1;
			int tmp = 0, cnt = 0, nxt, p;
			while (true){
//				cout << L << " " << R << " " << x << " " << t << "\n";
				if (op){
					if (R >= n){
						break;
					}
					if (!tmp){
						nxt = R + 1;
					} else {
						nxt = r[tmp];
					}
					if (t < b[nxt] - x){
						R = max((long long)R, upper_bound(b + 1, b + n + 1, x + t) - b - 1);
						break;
					}
					t -= b[nxt] - x;
					x = b[nxt];
					if (f + query_sum(L, nxt - 1) < a[nxt]){
						op = !op;
						if (nxt - 1 == R){
							cnt++;
							if (cnt > 1){
								break;
							}
						}
						R = nxt - 1;
					} else {
						R = nxt;
						tmp = nxt;
						cnt = 0;
					}
					if (R >= n){
						break;
					}
				} else {
					if (L <= 1){
						break;
					}
					if (!tmp){
						nxt = L - 1;
					} else {
						nxt = l[tmp];
					}
					if (t < x - b[nxt]){
						L = min((long long)L, lower_bound(b + 1, b + n + 1, x - t) - b);
						break;
					}
					t -= x - b[nxt];
					x = b[nxt];
					if (f + query_sum(nxt + 1, R) < a[nxt]){
						op = !op;
						if (nxt + 1 == L){
							cnt++;
							if (cnt > 1){
								break;
							}
						}
						L = nxt + 1;
					} else {
						L = nxt;
						tmp = nxt;
						cnt = 0;
					}
					if (L <= 1){
						break;
					}
				}
			}
//			cout << f << "+" << query_sum(L, R) << "(" << L << "," << R << ")" << "\n";
			cout << f + query_sum(L, R) << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 1

6 1
8 1 2 8 1 1
-6 -4 -2 0 2 4
5 -3 1000

*/
