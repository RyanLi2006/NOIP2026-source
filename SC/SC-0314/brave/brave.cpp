#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N = 6e5+10, B = 131;
const int inf = 1e9;
inline int read() {
	int x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x*f;
}
int n, q;
int a[N], x[N];
int b, y;
ll r;
bool vis[N];
inline void solve(int i, bool f) {
//	cout << i << " " << f << " " << b << endl;
	if (f == 1) {
		if (r - (x[i + 1] - x[i]) < 0 || i + 1 > n) {
			cout << b << " ";
			return;
		}
		r -= (x[i + 1] - x[i]);
		if (!vis[i + 1]) {
			if (b >= a[i + 1]) {
				b += a[i + 1];
				vis[i + 1] = 1;
				solve(i + 1, 1);
			} else {
				if (b < a[i]) {
					cout << b << " ";
					return;
				}
				solve(i + 1, 0);
			}
		} else solve(i + 1, 1);
	} else {
		if (r - (x[i] - x[i - 1]) < 0 || i - 1 < 1) {
			cout << b << " ";
			return;
		}
		r -= (x[i] - x[i - 1]);
		if (!vis[i - 1]) {
			if (b >= a[i - 1]) {
				b += a[i - 1];
				vis[i - 1] = 1;
				solve(i - 1, 0);
			} else {
				if (b < a[i]) {
					cout << b << " ";
					return;
				}
				solve(i - 1, 1);
			}
		} else solve(i - 1, 0);
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read();
	int T = read();
	while (T--) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++)a[i] = read();
		for (int i = 1; i <= n; i++)x[i] = read();
		while (q--) {
			b = read(), y = read();
			scanf("%lld", &r);
			memset(vis, 0, sizeof(vis));
			bool fl = 1;
			int t;
			if (y < x[1])t = 1;
			else if (y > x[n]) {
				cout << b << " ";
				continue;
			} else t = lower_bound(x + 1, x + n + 1, y) - x;
//			cout << t << endl;
			if (x[t] > y) {
				if (r - (x[t] - y) < 0) {
					cout << b << " ";
					continue;
				}
				r -= (x[t] - y);
				if (b >= a[t])b += a[t], vis[t] = 1;
				else fl = 0;
			}
			solve(t, fl);
		}
		puts("");
	}
	return 0;
}