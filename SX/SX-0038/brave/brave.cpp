#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
int c, T, n, q, f = 0, vis[N], pre[N], nxt[N];

struct node {
	long long a, x;
} m[N];

void init() {
	for (int i = 1; i <= n; i++) {
		pre[i] = i - 1;
		nxt[i] = i + 1;
		m[i].a = m[i].x = 0;
	}
	memset(vis, 0, sizeof(vis));
}

int find(int x) {
	int low = 1, high = n, mid;
	if (x > m[n].x)
		return n + 1;
	while (low < high) {
		mid = (low + high) >> 1;
		if (m[mid].x < x)
			low = mid + 1;
		else
			high = mid;
	}
	return high;
}

void solve2() {
	long long b, r;
	int y, x;
	f = 0;
	cin >> b >> y >> r;
	x = find(y);
	while (r > 0) {
		if (x > n || x == 0)
			break;
		if (!f) {
			if (b < m[x].a && b < m[pre[x]].a)
				break;
			r = r - (m[x].x - y);
			if (r >= 0) {
				y = m[x].x;
				if (m[x].a > b)
					f = 1;
				else {
					b = b + m[x].a;
					vis[x] = 1;
					pre[nxt[x]] = pre[x];
					nxt[pre[x]] = nxt[x];
					if (x == n)
						break;
				}
			}
		} else {
			if (b < m[x].a && b < m[nxt[x]].a)
				break;
			r = r - (y - m[x].x);
			if (r >= 0) {
				y = m[x].x;
				if (m[x].a > b)
					f = 0;
				else {
					b = b + m[x].a;
					vis[x] = 1;
					pre[nxt[x]] = pre[x];
					nxt[pre[x]] = nxt[x];
					if (x == 1)
						break;
				}
			}
		}
		if (f)
			x = pre[x];
		else
			x = nxt[x];
	}
	cout << b << " ";
	return;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		pre[i] = i - 1;
		nxt[i] = i + 1;
	}
	for (int i = 1; i <= n; i++)
		cin >> m[i].a;
	for (int i = 1; i <= n; i++)
		cin >> m[i].x;
	while (q--) {
		solve2();
	}
	return;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) {
		solve();
		init();
		cout << "\n";
	}
	return 0;
}