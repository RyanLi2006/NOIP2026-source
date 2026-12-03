#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define REP(i, r, l) for (int i = (r); i >= (l); --i)
using namespace std;

typedef long long ll;

int c, t;
int n, q, dir;
int a[500010];
int x[500010];
bool vis[500010];
ll b, y, front, tail, lcnt, rcnt;
ll r, curr;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		rep(i, 1, n) {
			cin >> a[i];
		}
		rep(i, 1, n) {
			cin >> x[i];
		}
		rep(i, 1, q) {
			memset(vis, 0, sizeof(vis));
			dir = 1;
			curr = 0;
			front = 1;
			tail = n;
			lcnt = rcnt = 0;
			cin >> b >> y >> r;
			while (true) {
				int nxtid = 0;
				if (curr == r) break;
				if (dir == 1) {
					nxtid = static_cast<int>(upper_bound(x + 1, x + 1 + n, y) - x);
					while (vis[nxtid]) ++nxtid;
					if (nxtid > n) break;
				} else {
					nxtid = static_cast<int>(lower_bound(x + 1, x + 1 + n, y) - x - 1);
					while (vis[nxtid]) --nxtid;
					if (nxtid < 1) break;
				}
				curr += abs(x[nxtid] - y);
				y = x[nxtid];
				if (curr > r) break;
				if (b >= a[nxtid]) {
					bool flag = false;
					vis[nxtid] = true;
					if (nxtid == front) {
						while (vis[front]) ++front;
						if (front > tail) flag = true;
					}
					if (nxtid == tail) {
						while (vis[tail]) --tail;
						if (front > tail) flag = true;
					}
					b += a[nxtid];
					if (dir == 1) {
						rcnt = 0;
					} else {
						lcnt = 0;
					}
					if (flag) break;
				} else {
					if (dir == 1) {
						++rcnt;
					} else {
						++lcnt;
					}
					dir = -dir;
					if (lcnt >= 2 && rcnt >= 2) break;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
