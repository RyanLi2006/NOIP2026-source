#include <bits/stdc++.h>

using ll = long long;

using namespace std;

const int maxn = 5e5 + 15;

int a[maxn];
int x[maxn];

void solvenq() {
	int n, q;
	cin >> n >> q;

	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}

	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}

	for(int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;

		if(y <= x[1]) {
			for(int i = 1; i <= n; i++) {
				if(x[i] - y > r) {
					break;
				}
				if(a[i] <= b) {
					b += a[i];
				} else {
					break;
				}
			}

			cout << b << " ";

			continue;
		}
		if(y > x[n]) {
			cout << b << " ";
			continue;
		}

		int L = 0, R = 0;

		for(int j = 1; j < n; j++) {
			if(x[j] < y && x[j + 1] >= y) {
				// from y to x[i + 1]

				if(x[j + 1] - y > r) {
					r = 0;
					break;
				} else if (x[j + 1] - y == r) {
					r = 0;
					if(a[j + 1] <= b) {
						b += a[j + 1];
					}
					break;
				} else {
					r -= (x[j + 1] - y);
					y = x[j + 1];
					L = j;
					R = j + 1;
				}

				break;
			}
		}
		int d = 1;

		while(r > 0) {
			if(a[R] > b && a[L] > b) {
				break;
			}

			if(d) {
				if(R > n) {
					break;
				}

				if(r >= (x[R] - y)) {
					r -= x[R] - y;
					y = x[R];
				} else {
					break;
				}

				if(a[R] <= b) {
					b += a[R];
					R++;
				} else {
					d = 0;
					continue;
				}
			} else {
				if(L < 1) {
					break;
				}

				if(r >= (y - x[L])) {
					r -= (y - x[L]);
					y = x[L];
				} else {
					break;
				}

				if(a[L] <= b) {
					b += a[L];
					L--;
				} else {
					d = 1;
					continue;
				}
			}
		}

		cout << b << " ";
	}

	cout << '\n';
}

ll pa[maxn];

void solve1012() {
	int n, q;
	cin >> n >> q;

	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pa[i] = pa[i - 1] + a[i];
	}

	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}

	for(int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;

		if(y > x[n]) {
			cout << b << " ";
			continue;
		}

		int l0 = 1, r0 = n - 1;
		int best = -1;
		
		while(l0 <= r0) {
			int mid = (l0 + r0) >> 1;
			
			if(x[mid] < y) {
				l0 = mid + 1;
			} else {
				best = mid;
				r0 = mid - 1;
			}
		}
		
		int L = best - 1, R = best;
		
//		cout << L << " " << R << endl;

		if(r >= (x[R] - y)) {
			r -= (x[R] - y);
			y = x[R];

			if(r == 0) {
				if(b >= a[R]) {
					b += a[R];
				}
			}
		}

		int d = 1;
		int spent = 0;

		while(r > 0) {
//			cout << L << " " << R << " " << b << " " << r << " " << y << endl;
			
			if(a[R] > b && a[L] > b) {
				break;
			}

			if(spent >= 5000 && b >= 30) {
				break;
			}

			if(d) {
				if(R > n) {
					break;
				}

				if(r >= (x[R] - y)) {
					r -= x[R] - y;
					y = x[R];
				} else {
					r = 0;
					break;
				}

				if(a[R] <= b) {
					b += a[R];
					R++;
					spent++;
				} else {
					d = 0;
					continue;
				}
			} else {
				if(L < 1) {
					break;
				}

				if(r >= (y - x[L])) {
					r -= (y - x[L]);
					y = x[L];
				} else {
					r = 0;
					break;
				}

				if(a[L] <= b) {
					b += a[L];
					L--;
					spent++;
				} else {
					d = 1;
					continue;
				}
			}
		}

//		cout << r << endl;

		if(r > 0 && d == 1 && b >= 30 && R <= n) {
			int l0 = R, r0 = n;
			int best = -1;

			while(l0 <= r0) {
				int mid = (l0 + r0) >> 1;

				if(abs(x[mid] - y) <= r) {
					l0 = mid + 1;
					best = mid;
				} else {
					r0 = mid - 1;
				}
			}

			if(best != -1)
			b += pa[best] - pa[R - 1];
		} else if(r > 0 && b >= 30 && L >= 1) {
			int l0 = 1, r0 = L;
			int best = -1;

			while(l0 <= r0) {
				int mid = (l0 + r0) >> 1;

				if(abs(y - x[mid]) <= r) {
					r0 = mid - 1;
					best = mid;
				} else {
					l0 = mid + 1;
				}
			}

			if(best != -1)
			b += pa[L] - pa[best - 1];
		}

		cout << b << " ";
	}

	cout << endl;
}

ll da[maxn];

void solve1517() {
	int n, q;
	cin >> n >> q;
	
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pa[i] = pa[i - 1] + a[i];
	}
	
	da[1] = a[1];
	
	for(int i = 2; i <= n; i++) {
		da[i] = max(da[i - 1], a[i] - pa[i - 1]);
	}

	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}

	for(int i = 1; i <= q; i++) {
		ll b, y, re;
		cin >> b >> y >> re;
		
		// first move to x1
		
		if(re < x[1] - y) {
			cout << b << " ";
			continue;
		}
		
		re -= x[1] - y;
		y = x[1];
		
		int l = 1, r = n;
		int best = -1;
		
		while(l <= r) {
			int mid = (l + r) >> 1;
			
			if(x[mid] - x[1] <= re) {
				l = mid + 1;
				best = mid;
			} else {
				r = mid - 1;
			}
		}
		
		l = 1, r = best;
		best = -1;
		
		while(l <= r) {
			int mid = (l + r) >> 1;
			
			if(da[mid] <= b) {
				l = mid + 1;
				best = mid;
			} else {
				r = mid - 1;
			}
		}
		
		b += pa[best];
		
		cout << b << " ";
	}
	
	cout << '\n';
}

ll b[maxn], y[maxn], r[maxn];

void solve1819() {
	
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);

	int c, t;
	cin >> c >> t;

	if(c <= 9) {
		while(t--) {
			solvenq();
		}
	}

	if(c >= 10 && c <= 12) {
		while(t--) {
			solve1012();
		}
	}
	
	if(c >= 15 && c <= 17) {
		while(t--) {
			solve1517();
		}
	}
	
	if(c == 18 || c == 19) {
		while(t--) {
			solve1819();
		}
	}

	return 0;
}

/*
10 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
29 0 100
*/
