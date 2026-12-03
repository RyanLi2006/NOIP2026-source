#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e5 + 10;
int cid, T, n, q, a[MAXN], x[MAXN], v, p;
long long pre[MAXN], suf[MAXN], t;
struct tree{
	long long mx, add;
}t1[MAXN << 2], t2[MAXN << 2];
void build(int l, int r, int rt) {
	t1[rt].add = t2[rt].add = 0;
	if(l == r) {
		t1[rt].mx = a[l] - pre[l - 1];
		t2[rt].mx = a[l] - suf[l + 1];
		return;
	}
	int m = l + r >> 1;
	build(l, m, rt << 1);
	build(m + 1, r, rt << 1 | 1);
	t1[rt].mx = max(t1[rt << 1].mx, t1[rt << 1 | 1].mx);
	t2[rt].mx = max(t2[rt << 1].mx, t2[rt << 1 | 1].mx);
}
void ps1(int rt, long long res) {
	t1[rt].add += res;
	t1[rt].mx += res;
}
void ps2(int rt, long long res) {
	t2[rt].add += res;
	t2[rt].mx += res;
}
void psd1(int rt) {
	if(t1[rt].add != 0) {
		ps1(rt << 1, t1[rt].add);
		ps1(rt << 1 | 1, t1[rt].add);
		t1[rt].add = 0;
	}
}
void psd2(int rt) {
	if(t2[rt].add != 0) {
		ps2(rt << 1, t2[rt].add);
		ps2(rt << 1 | 1, t2[rt].add);
		t2[rt].add = 0;
	}
}
void upd1(int l, int r, int L, int R, long long res, int rt) {
	if(L > R) return;
	if(L <= l && r <= R) return ps1(rt, res);
	int m = l + r >> 1;psd1(rt);
	if(L <= m) upd1(l, m, L, R, res, rt << 1);
	if(m < R) upd1(m + 1, r, L, R, res, rt << 1 | 1);
	t1[rt].mx = max(t1[rt << 1].mx, t1[rt << 1 | 1].mx);
}
void upd2(int l, int r, int L, int R, long long res, int rt) {
	if(L > R) return;
	if(L <= l && r <= R) return ps2(rt, res);
	int m = l + r >> 1;psd2(rt);
	if(L <= m) upd2(l, m, L, R, res, rt << 1);
	if(m < R) upd2(m + 1, r, L, R, res, rt << 1 | 1);
	t2[rt].mx = max(t2[rt << 1].mx, t2[rt << 1 | 1].mx);
}
int find1(int l, int r, int L, long long res, int rt) {
	if(t1[rt].mx <= res) return n + 1;
	if(l == r) return l;
	psd1(rt);
	int m = l + r >> 1, pos = n + 1;
	if(L <= m) pos = find1(l, m, L, res, rt << 1);
	if(pos == n + 1) pos = find1(m + 1, r, L, res, rt << 1 | 1);
	return pos;
}
int find2(int l, int r, int R, long long res, int rt) {
	if(t2[rt].mx <= res) return 0;
	if(l == r) return l;
	psd2(rt);
	int m = l + r >> 1, pos = 0;
	if(m < R) pos = find2(m + 1, r, R, res, rt << 1 | 1);
	if(pos == 0) pos = find2(l, m, R, res, rt << 1);
	return pos;
}
void solve(int l, int r, long long v, int p, long long tim, int typ, int cnt) {
	if(cnt > 1) {
		cout << v << " ";
		return;
	}
	if(typ == 1) {
		if(r > n) {
			cout << v << " ";
			return; 
		}
		int tot = find1(1, n, r, v, 1);
		if(tot > n) {
			if(x[n] - p <= tim) {
				cout << suf[r] + v << " ";
				return;
			}
			int s = upper_bound(x + 1, x + n + 1, p + tim) - x - 1;
			cout << v + max(0ll, pre[s] - pre[r - 1]) << " ";
			return;
		}
		if(x[tot] - p >= tim) {
			int s = upper_bound(x + 1, x + n + 1, p + tim) - x - 1;
			cout << v + max(0ll, pre[min(s, tot - 1)] - pre[r - 1]) << " ";
			return;
		}
		v += pre[tot - 1] - pre[r - 1];
		tim -= x[tot] - p;
		upd1(1, n, tot, n, pre[tot - 1] - pre[r - 1], 1);
		solve(l, tot, v, x[tot], tim, 2, (tot == r ? cnt + 1 : 0));
		upd1(1, n, tot, n, -pre[tot - 1] + pre[r - 1], 1);
		return;
	}
	if(l < 1) {
		cout << v << " ";
		return; 
	}
	int tot = find2(1, n, l, v, 1);
	if(tot < 1) {
		if(p - x[1] <= tim) {
			cout << pre[l] + v << " ";
			return;
		}
		int s = lower_bound(x + 1, x + n + 1, p - tim) - x;
		cout << v + max(0ll, suf[s] - suf[l + 1]) << " ";
		return;
	}
	if(p - x[tot] >= tim) {
		int s = lower_bound(x + 1, x + n + 1, p - tim) - x;
		cout << v + max(0ll, suf[max(s, tot + 1)] - suf[l + 1]) << " ";
		return;
	}
	v += suf[tot + 1] - suf[l + 1];
	tim -= p - x[tot];
	upd2(1, n, 1, tot, suf[tot + 1] - suf[l + 1], 1);
	solve(tot, r, v, x[tot], tim, 1, (tot == l ? cnt + 1 : 0));
	upd2(1, n, 1, tot, -suf[tot + 1] + suf[l + 1], 1);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T --) {
		cin >> n >> q;suf[n + 1] = 0; 
		for(int i = 1; i <= n; i ++) cin >> a[i];
		for(int i = 1; i <= n; i ++) cin >> x[i];
		for(int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i];
		for(int i = n; i; i --) suf[i] = suf[i + 1] + a[i];
		build(1, n, 1);
		while(q --) {
			cin >> v >> p >> t;
			int s = lower_bound(x + 1, x + n + 1, p) - x;
			upd1(1, n, s, n, pre[s - 1], 1);
			upd2(1, n, 1, s - 1, suf[s], 1);
			solve(s - 1, s, v, p, t, 1, 0);
			upd1(1, n, s, n, -pre[s - 1], 1);
			upd2(1, n, 1, s - 1, -suf[s], 1);
		}
		cout << "\n";
	} 
}