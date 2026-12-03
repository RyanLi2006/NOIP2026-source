#include <iostream>
#include <algorithm>
using namespace std;
#define Write cin.tie(0);
#define by cout.tie(0);
#define ___NightDay___ ios::sync_with_stdio(0)
#define int long long
#define N 500005

int c, T;
int a[N], x[N], nxt[N], pre[N];
int n, q;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	Write by ___NightDay___;
	cin >> c >> T;
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i ++) {
			cin >> x[i];
		}
		while (q --) {
			int b, y, r;
			cin >> b >> y >> r;
			int ptr = lower_bound(x + 1, x + n + 1, y) - x;
			for (int i = 1; i <= n; i ++) {
				nxt[i] = i + 1;
				pre[i] = i - 1;
			}
//			r = 100;
//			cout << ptr << ' ';
			while (r >= 0) {
				do {
					// Eating ptr; left to right
//					cout << ptr << ' ';
					r -= x[ptr] - y;
//					cout << r << ' ';
					if (r < 0) {
						break;
					}
					y = x[ptr];
					if (a[ptr] <= b) {
						b += a[ptr];
						pre[nxt[ptr]] = pre[ptr];
						nxt[pre[ptr]] = nxt[ptr];
						ptr = nxt[ptr];
					}
					if (ptr < 1 || ptr > n) {
						r = -1;
						break;
					}
				} while (b >= a[ptr]);
//				cout << ptr << ' ';
				ptr = pre[ptr];
				if (r < 0) {
					break;
				}
				do {
					// Eating ptr; right to left
//					cout << ptr << ' ';
					r -= y - x[ptr];
//					cout << y << ' ';
					if (r < 0) {
						break;
					}
					y = x[ptr];
					if (b >= a[ptr]) {
						b += a[ptr];
						pre[nxt[ptr]] = pre[ptr];
						nxt[pre[ptr]] = nxt[ptr];
						ptr = pre[ptr];
					}
					if (ptr < 1 || ptr > n) {
						r = -1;
						break;
					}
				} while (b >= a[ptr]);
//				cout << r << ' ';
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}

/*
谁发明的多测套多问？
*/ 
