#include <bits/stdc++.h>

using namespace std;

const int N = 500010;

typedef long long ll;

int C, T;
int n, q;
int a[N], mx; ll x[N];
int st[20][N], t[N];
ll sum[N];

int getmx(int l, int r) {
	int p = t[r - l + 1];
	
	return max(st[p][l], st[p][r - (1 << p) + 1]);
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	for (int i = 2; i < N; ++i) t[i] = t[i >> 1] + 1;

	cin >> C >> T; int Tc = 0;
	while (T--) { mx = 0;  ++Tc;
		cin >> n >> q;

		for (int i = 1; i <= n; ++i) {
			cin >> a[i], mx = max(mx, a[i]), sum[i] = sum[i - 1] + a[i], st[0][i] = a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		
		for (int i = 1; i < 20; ++i) {
			for (int j = 1; j + (1 << (i - 1)) <= n; ++j) {
				st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
			}
		}
			
		for (int i = 1; i <= q; ++i) {
			ll b, y, ti; cin >> b >> y >> ti;
			
			int l = 1, r = n;
			while (l < r) {
				int mid = (l + r) >> 1;
				
				if (x[mid] >= y) r = mid;
				else l = mid + 1;
			}
//			cout << l << ' ' << x[l] << ' ' << a[l] << "_" << endl;
			
			if (x[l] < y) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}

			if (x[l] - y > ti) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			

			int L = 0, R = 0, f = 1; // f = 1 正方向, f = 0 负方向 
			if (a[l] <= b && (x[l] - y) <= ti) {
				L = l, R = l, f = 1;
				b += a[l];
				ti -= (x[l] - y);
			} else if ((l != 1) && a[l - 1] <= b && (x[l] - y + x[l] - x[l - 1]) <= ti) {
				L = l - 1, R = l - 1, f = 0;
				b += a[l - 1];
				ti -= (x[l] - y + x[l] - x[l - 1]);
			} else {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			
//			cout << "_______\n";
			
			while (true) {
				if ((L == 1 || a[L - 1] > b) && (R == n || a[R + 1] > b)) break;
//				cout << L << ' ' << R << ' ' << f << ' ' << ti << "----\n";

				if (!f) {
					if (L == 1) break;

					int l = 1, r = L - 1;
					while (l < r) {
						int mid = (l + r) >> 1;
						
						if (getmx(mid, L - 1) <= b && (x[L] - x[mid]) <= ti) r = mid;
						else l = mid + 1;
					}
					
					if (x[L] - x[l] > ti) {
						break;
					}
					
					if (getmx(l, L - 1) > b) {
						ti -= x[L] - x[l];
						ti -= x[R] - x[l];
						if (ti < 0) break;
						f = 1; 
					} else {
						ti -= x[L] - x[l];
						b += sum[L - 1] - sum[l - 1]; L = l;

						if ((L != 1) && a[L - 1] > b) {
							f = 1;
							ti -= x[L] - x[L - 1] + x[R] - x[L - 1];
							if (ti < 0) break;
						}
					}
				} else {
					if (R == n) break;
					
					int l = R + 1, r = n;
					while (l < r) {
						int mid = (l + r + 1) >> 1;
						
						if (getmx(R + 1, mid) <= b && (x[mid] - x[R]) <= ti) l = mid;
						else r = mid - 1;
					}
					
					if (x[l] - x[R] > ti) {
						break;
					}
					
					if (getmx(R + 1, l) > b) {
						ti -= x[l] - x[R];
						ti -= x[l] - x[L];
						if (ti < 0) break;
						f = 0;
					} else {
						ti -= x[l] - x[R];
						b += sum[l] - sum[R]; R = l;
						
						if ((R != n) && (a[R + 1] > b)) {
							f = 0;
							ti -= x[R + 1] - x[R] + x[R + 1] - x[L];
							if (ti < 0) break;
						}
					}
				}
			}
			
			if (i == q) cout << b;
			else cout << b << ' '; 
		} cout << "\n";
	}

	return 0;
}
