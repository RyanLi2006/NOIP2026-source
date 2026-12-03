#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e5 + 10;
int n, q;
ll a[N], x[N], sum[N]; bool vis[N];
int pre[N], nxt[N];
struct node {
	int id, ansp; ll b, y, r;
} que[N];

bool cmp1(node u, node v) {
	return u.b < v.b;
}

bool cmp2(node u, node v) {
	return u.id < v.id;
}

void del(int x) {
	nxt[pre[x]] = nxt[x];
	pre[nxt[x]] = pre[x];
	pre[x] = nxt[x] = -1;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) 
		cin >> a[i];
	for (int i = 1; i <= n; i ++) 
		cin >> x[i];
	for (int z = 1; z <= q; z ++) {
		for (int i = 2; i < n; i ++) {
			pre[i] = i - 1;
			nxt[i] = i + 1;
		}
		for (int i = 1; i <= n; i ++) vis[i] = 0;
		pre[1] = 0, nxt[1] = 2; pre[n] = n - 1, nxt[n] = n + 1;
		ll b, y, r; cin >> b >> y >> r;
		int pos = upper_bound(x + 1, x + 1 + n, y) - x;
		if (pos == n + 1) {
			cout << b;
			if (z != q) cout << " ";
			continue ;
		}
		r -= x[pos] - y; int dir = 1;
		while (r >= 0) {
			bool flag = 0;
			if (b < a[pos]) {
				if (vis[pos]) break ;
				dir *= -1;
			} else {
				flag = 1;
				b += a[pos];
			}
			vis[pos] = 1;
			int nx;
			if (dir == 1) nx = nxt[pos];
			else nx = pre[pos];
			if (nx == 0 || nx == n + 1) break ;
			if (abs(x[nx] - x[pos]) > r) break ;
			if (flag) del(pos);
			r -= abs(x[nx] - x[pos]); pos = nx;
		}
		cout << b;
		if (z != q) cout << " ";
	}
	cout << "\n";
}

void solve2() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) 
		cin >> a[i];
	for (int i = 1; i <= n; i ++) 
		cin >> x[i];
	for (int i = 1; i <= q; i ++) 
		cin >> que[i].b >> que[i].y >> que[i].r, que[i].id = i;
	sort(que + 1, que + 1 + q, cmp1);
	for (int i = 1; i <= n; i ++) 
		sum[i] = sum[i - 1] + a[i];
	int pos = 1;
	for (int i = 1; i <= n; i ++) {
		while (pos <= q && que[pos].b < a[i] - sum[i - 1]) {
			que[pos].ansp = i - 1;
			pos ++;
		}
	}
	while (pos <= q) que[pos].ansp = n, pos ++;
	sort(que + 1, que + 1 + q, cmp2);
	for (int i = 1; i <= q; i ++) {
		int pos = upper_bound(x + 1, x + 1 + n, que[i].y + que[i].r) - x - 1;
		que[i].ansp = min(que[i].ansp, pos);
		cout << que[i].b + sum[que[i].ansp];
		if (i != q) cout << " ";
	}
	cout << "\n";
}

void solve3() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) 
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i ++) 
		cin >> x[i];
	for (int z = 1; z <= q; z ++) {
		ll b, y, r;
		cin >> b >> y >> r;
		int pos = upper_bound(x + 1, x + 1 + n, y) - x;
		if (pos == n + 1) {
			cout << b;
			if (z != q) cout << " ";
			continue ;
		}
		r -= x[pos] - y;
//		cerr << "b = " << b << "\n";
		int rig = pos + 1, pre = pos - 1, dir = 1;
		while (b < 30 && r >= 0) {
//			cerr << "z = " << z << " b = " << b << " pos = " << pos << " rig = " << rig << " pre = " << pre << " n = " << n << " dir = " << dir << "\n";
			bool flag = 0;
			if (pos == 0 || pos == n + 1) break ;
			if (b < a[pos]) {
				dir *= -1;
			} else {
				flag = 1;
				b += a[pos];
			}
			if (flag) {
				if (dir == 1) {
					r -= x[rig] - x[pos];
					pos ++, rig ++;
				} else {
					r -= x[pos] - x[pre];
					pos --; pre --;
				}
			} else {
				if (dir == 1) {
					r -= x[rig] - x[pos];
					pos = rig; rig ++;
				} else {
					r -= x[pos] - x[pre];
					pos = pre; pre --;
				}
			}
		}
//		cerr << "b = " << b << " dir = " << dir << " r = " << r << "\n";
		if (r < 0 || pos == 0 || pos == n + 1) {
			cout << b;
			if (z != q) cout << " ";
		} else {
			if (dir == 1) {
				int lstpos = upper_bound(x + 1, x + 1 + n, x[pos] + r) - x - 1;
				cout << b + sum[lstpos] - sum[pos - 1];
				if (z != q) cout << " "; 
			} else {
				int prepos = lower_bound(x + 1, x + 1 + n, x[pos] - r) - x;
//				cerr << "prepos = " << prepos << "\n";
				cout << b + sum[pos] - sum[prepos - 1];
				if (z != q) cout << " ";
			}
		}
	}
	cout << "\n";
}

int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t; cin >> c >> t;
	while (t --) {
		if (c <= 9) {
			solve();
			continue ;
		} else if (c >= 15 && c <= 17) {
			solve2();
			continue ;
		} else if (c >= 10 && c <= 12) {
			solve();
			continue ;
		} else {
			solve();
			continue ;
		}
	}
	
	return 0;
}
