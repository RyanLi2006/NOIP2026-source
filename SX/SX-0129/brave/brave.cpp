#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 10;
int c, t, n, q;
long long ra[maxn], rt[maxn], la[maxn], lt[maxn];

struct node1 {
	int a;
	long long x;
} mons[maxn];

bool cmp (node1 a, node1 b) {
	return a.x < b.x ;
}

int get_st (long long x) {
	if (x < mons[1].x )
		return 1;
	for (int i = 1; i <= n; i++) {
		if (x > mons[i - 1].x && x < mons[i].x)
			return i;
	}
}

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		memset(ra, 0, sizeof(ra));
		memset(rt, 0, sizeof(rt));
		memset(la, 0, sizeof(la));
		memset(lt, 0, sizeof(lt));
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> mons[i].a;
		for (int i = 1; i <= n; i++)
			cin >> mons[i].x;
		sort(mons + 1, mons + n + 1, cmp);
		ra[1] = mons[1].a;
		la[n] = mons[n].a;
		for (int i = 2; i <= n; i++) {
			ra[i] = mons[i].a + ra[i - 1];
			rt[i] = mons[i].x - mons[i - 1].x + rt[i - 1];
		}
		for (int i = n - 1; i >= 1; i--) {
			la[i] = mons[i].a + la[i + 1];
			lt[i] = abs(mons[i].x - mons[i + 1].x) + lt[i - 1];
		}
		for (int i = 1; i <= q; i++) {
			int b;
			long long rr, y;
			cin >> b;
			cin >> y;
			cin >> rr;
			int dama = b;
			int r = get_st(y);
			int l = r - 1;
			bool flag = true;
			long long ti = mons[r].x - y;
			if (ti > rr) {
				cout << b << ' ';
				continue;
			}
			while (r <= n && l >= 1) {
				int f = false;
				if (dama < min (mons[l].a, mons[r].a)) {
					cout << dama << ' ';
					break;
				}
				if (flag) {
					for (int i = r; i <= n; i++) {
						if (ti + rt[i] - rt[r - 1] > rr) {
							cout << dama + ra[i - 1] - ra[r - 1] << ' ';
							f = true;
							break;
						}
						if (dama + ra[i - 1] - ra[r - 1]  < mons[i].a) {
							dama += ra[i - 1] - ra[r - 1];
							r = i;
							flag = false;
							break;
						}

					}
					if (i > n)
						dama += ra[n] - ra[r - 1];
				} else {
					for (int i = l; i >= 1; i--) {
						if (ti + lt[i] - lt[l - 1] > rr) {
							cout << dama + la[i + 1] - la[l + 1] << ' ';
							f = true;
							break;
						}
						if (dama + la[i + 1] - la[l + 1] >= mons[i].a ) {
							dama += la[i + 1] - la[l + 1];
							l = i;
							flag = true;
							break;
						}

					}
					if (i < 1)
						dama += la[1] - la[l + 1];
				}
				if (r > n || f || l < 1) {
					cout << dama << ' ';
					break;
				}
			}
		}
	}
	return 0;
}
