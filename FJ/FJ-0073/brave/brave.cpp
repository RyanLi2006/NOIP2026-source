# include<bits/stdc++.h>

# define int long long

using namespace std;

const int N = 500005;
const int Inf = 1e17;

int c, T, n, q, cnt;
int a[N], x[N], pre[N], f[N][25], g[N][25], mul[N];

inline int calc(int l, int r) {
	int k = mul[r - l + 1];
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> ios :: sync_with_stdio(false);

	mul[1] = 0;
	for (int i = 2; i <= 500000; i ++)
		mul[i] = mul[i >> 1] + 1;

	cin >> c >> T;
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++)
			for (int j = 0; j <= 20; j ++)
				f[i][j] = - Inf, g[i][j] = 0;
		for (int i = 1; i <= n; i ++)
			cin >> a[i], pre[i] = pre[i - 1] + a[i];
		for (int i = 1; i <= n; i ++)
			cin >> x[i];
		x[0] = - Inf, x[n + 1] = Inf;
		for (int i = 0; i <= n; i ++)
			f[i][0] = a[i], g[i][0] = x[i + 1] - x[i];
		for (int j = 1; j <= 20; j ++) {
			int cur = (1 << (j - 1));
			for (int i = 0; i + cur <= n; i ++) {
				f[i][j] = max(f[i][j - 1], f[i + cur][j - 1]);
				g[i][j] = g[i][j - 1] + g[i + cur][j - 1];
			}
		}
		while (q --) {
			int val, pos, tim, now, lst, nxt, face;
			cin >> val >> pos >> tim;
			now = lower_bound(x + 1, x + n + 2, pos) - x;
			cnt = 0;
			if (pos + tim < x[now]) {
				if (q != 0)
					cout << val << " ";
				else
					cout << val;
				continue;
			}
			tim -= (x[now] - pos);
			pos = now, lst = now - 1, nxt = now;
			if (val >= a[now])
				val += a[now], nxt = now + 1, face = 1;
			else
				face = - 1;
			while (true) {
				if (cnt > 1) break;
				if (face > 0) {
					now = pos;
					for (int i = 20; i >= 0; i --) {
						if (now + (1 << i) <= n && val >= calc(now + 1, now + (1 << i)) && tim >= g[now][i]) {
							tim -= g[now][i], now += (1 << i);
						}
					}
					now ++;
					if (nxt - 1 <= now - 1)
						val += pre[now - 1] - pre[nxt - 1];
					if (nxt - 1 < now - 1)
						cnt = 0;
					tim -= g[now - 1][0];
					if (val >= a[now] && tim >= 0) {
						val += a[now];
						pos = now, nxt = now + 1;
						cnt = 0;
					} else {
						if (tim < 0) break;
						face = - face, cnt ++;
						pos = now, nxt = now;
					}
				} else {
					now = pos;
					for (int i = 20; i >= 0; i --)
						if (now - (1 << i) >= 1 && val >= calc(now - (1 << i), now - 1) && tim >= g[now - (1 << i)][i])
							tim -= g[now - (1 << i)][i], now -= (1 << i);
					now --;
					if (now <= lst)
						val += pre[lst] - pre[now];
					if (now < lst)
						cnt = 0;
					tim -= g[now][0];
					if (val >= a[now] && tim >= 0) {
						val += a[now];
						pos = now, lst = now - 1;
						cnt = 0;
					} else {
						if (tim < 0) break;
						face = - face, cnt ++;
						pos = now, lst = now;
					}
				}
			}
			if (q != 0)
				cout << val << " ";
			else
				cout << val;
		}
		cout << "\n";
	}

	return 0;
}
