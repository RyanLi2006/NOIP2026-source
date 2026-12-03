#include <bits/stdc++.h>
#define endl '\n'

using namespace std;
const int maxn = 5e5 + 5;
typedef long long ll;

int n, q;
int a[maxn], x[maxn];
ll fl[maxn][21], fr[maxn][21]; // fl左来 fr右来 
ll pre[maxn];
void init() {
	for (int i = 1; i <= n; i++) {
		pre[i] = pre[i - 1] + a[i];
		fl[i][0] = fr[i][0] = a[i];
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = n; i >= 1; i--) {
			if (i - (1 << j) + 1 < 1) break;
			ll t1 = pre[i] - pre[i - (1<<(j-1))];
			ll t = max(fl[i - (1<<(j-1))][j - 1], fl[i][j-1] + t1);
			fl[i][j] = t - t1;
		}
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = 1; i <= n; i++) {
			if (i + (1 << j) - 1 > n) break;
			ll t1 = pre[i + (1<<(j-1))-1] -  pre[i - 1];
			ll t = max(fr[i][j - 1] + t1, fr[i + (1 << (j-1))][j-1]);
			fr[i][j] = t - t1;
		}
	}
}
inline bool df(int l, int r, ll b) {
	if (l <= 1 || r >= n) return 1;
	if (a[l - 1] > b && a[r + 1] > b) return 1;
	return 0;
}
void query() {
	// 攻击力 坐标 
	ll b; int y;
	// 步数 
	ll step;
	cin >> b >> y >> step;
	int idx = lower_bound(x + 1, x + 1 + n, y) - x;
	int L = -1, R = idx;
	int to = 1, nxt = -1; // 1 r 2 l
	// 模拟第一步
	if (y > x[n]) {
		cout << b << ' ';
		return ;
	}
	if (step >= x[R] - y) {
		step -= x[R] - y;
		if (b >= a[R]) {
			L = R = idx;
			b += a[R];
		}
		else if (R == 1) {
			cout << b <<  ' ';
			return ;
		}
		else if (step >= x[R] - x[R - 1]) {
			y = x[R - 1];
			step -= x[R] - x[R - 1];
			if (b >= a[R - 1]) {
				b += a[R - 1];
				L = R = idx - 1;
				to = 2;
			}
			else {
				cout << b << ' ';
				return ;
			}
		}
	}
	else {
		cout << b << ' ';
		return ;
	}
//	cout << L << ' ' << R << ' ' << to << ' ' << b << endl;
	while (1) {
		if (to == 1) {
			int now = R;
			for (int i = 20; i >= 0; i--) {
				int nxt = (now + (1 << i) - 1);
				if (step >= x[nxt] - x[now] && nxt <= n && fr[now][i] <= b) {
					step -= x[nxt] - x[now];
					b += pre[nxt] - pre[now];
					now = nxt;
				}
			}
			if (!nxt && now == R) break;
			if (now == n) break;
			R = now;
			step -= x[R] - x[L];
			to = 2;
		}
		else {
			int now = L;
			for (int i = 20; i >= 0; i--) {
				int nxt = (now - (1 << i) + 1);
				if (step >= x[now] - x[nxt] && nxt >= 1 && fl[now][i] <= b) {
					step -= x[nxt] - x[now];
					b += pre[now - 1] - pre[nxt - 1];
					now = nxt;
				}
			}
			if (!nxt && now == L) break;
			if (now == 1) break;
			L = now;
			step -= x[R] - x[L];
			to = 1;
		}
		// 走完第一个了 
		if (step < 0) break;
		nxt = 0;
//		cout << L << ' ' << R << ' ' << step << ' '<< b << endl;
	}
	cout << b << ' ';
}
inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	init();
//	for (int i = 1; i <= n; i++) cout<< pre[i] << " \n"[i==n];
	while (q--) query();
	cout << endl;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
} 
