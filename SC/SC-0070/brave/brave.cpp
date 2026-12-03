#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,j,k) for(int i=j;i<=k;i++)
#define debug(x) cout<<#x<<" : "<<x<<'\n';
const int INF = 2e9;
signed main() {
	ios::sync_with_stdio(false), cin.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		vector<int>a(n + 1);
		vector<int>x(n + 1);
		for (int i = 1; i <= n; i++)cin >> a[i];
		for (int i = 1; i <= n; i++)cin >> x[i];
		vector<int>B(q + 1), Y(q + 1), R(q + 1);
		bool isC = 1;
		F(i, 1, q) {
			cin >> B[i] >> Y[i] >> R[i];
			if (Y[i] > x[1])isC = 0;
		}
		if (isC) {
			vector<int>need(n + 1);
			vector<int>prefix(n + 1);
			int now = 0;
			int def = 0;
			for (int i = 1; i <= n; i++) {
				prefix[i] = prefix[i - 1] + a[i];
				if (now < a[i]) {
					int cost = a[i] - now;
					now += cost;
					def += cost;
				}
				now += a[i];
				need[i] = def;
//				debug(need[i]);
			}
			for (int i = 1; i <= q; i++) {
				int lo = 0, hi = n;
				int ans = 0;
				while (lo <= hi) {
					int xx = (lo + hi) / 2;
					bool ok = 1;
					if (need[xx] > B[i])ok = 0;
					if (ok) {
						if (xx != 0) {
							int dist = x[xx] - Y[i];
							if (R[i] < dist)ok = 0;
						}
					}
					if (ok) {
						ans = xx;
						lo = xx + 1;
					} else hi = xx - 1;
				}
				int b = B[i] + prefix[ans];
				cout << b;
				if (i != q) {
					cout << " ";
				}
			}
			cout<<'\n';
			continue;
		}
		vector<int>Nxt(n + 2), Pre(n + 2);
		for (int query = 1; query <= q; query++) {
			iota(Nxt.begin(), Nxt.end(), 1);
			iota(Pre.begin(), Pre.end(), -1);
			int b = B[query], y = Y[query], r = R[query];
			int dir = 1;
			int now = upper_bound(x.begin() + 1, x.end(), y) - x.begin();
			if (now > n) {
				cout << b;
				if (query != q) {
					cout << " ";
				}
				continue;
			}
			int cost = x[now] - y;
			if (cost > r) {
				cout << b;
				if (query != q) {
					cout << " ";
				}
				continue;
			}
			r -= cost;
			y = x[now];
			vector<bool>die(n + 1);
			vector<int>cnt(n + 1);
			while (true) {
				if (!die[now]) {
					if (b >= a[now]) {
						die[now] = 1;
						b += a[now];
						Pre[now + 1] = Pre[now];
						Nxt[now - 1] = Nxt[now];
					} else {
						cnt[now]++;
						if (cnt[now] > 1)break;
						dir = -dir;
					}
				}
				// mov
				int nxt;
				if (dir == 1) {
					nxt = Nxt[now];
				} else nxt = Pre[now];
//				int nxt = now+dir;
				if (nxt > n || nxt < 1) {
					break;
				}
				int cost = max(x[now], x[nxt]) - min(x[now], x[nxt]);
				if (cost > r) {
					break;
				}
				r -= cost;
//				debug(nxt);
//				debug(now);
				y = x[nxt];
				now = nxt;
			}
			cout << b;
			if (query != q) {
				cout << " ";
			}
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
4 1
2 5 9 40
1 2 3 4
3 0 1

*/