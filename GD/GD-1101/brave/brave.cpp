#include <bits/stdc++.h>

using namespace std;

#define int long long
const int N = 5e5 + 114 + 514;
#define lc p << 1
#define rc p << 1 | 1
struct SegmentTree {
	struct node {
		int l, r, maxx;
	}t[N << 2];
	int* a;
	void push_up(int p) {
		t[p].maxx = max(t[lc].maxx, t[rc].maxx);
	}
	void build(int p, int l, int r) {
		t[p].l = l;
		t[p].r = r;
		t[p].maxx = a[l];
		if(l == r) return;
		int m = l + r >> 1;
		build(lc, l, m);
		build(rc, m + 1, r);
		push_up(p);
	}
	int query(int p, int l, int r, int k) {
		if(t[p].l >= l && t[p].r <= r) {
			if(t[p].maxx <= k) return -1;
			if(t[p].l == t[p].r) return t[p].l;
			if(t[lc].maxx > k) return query(lc, l, r, k);
			return query(rc, l, r, k);
		}
		int m = t[p].l + t[p].r >> 1;
		int ans = -1;
		if(l <= m) {
			ans = query(lc, l, r, k);
			if(ans != -1) return ans;
		}
		if(m < r) return query(rc, l, r, k);
		return ans;
	}
}tad; 
struct SegmentRTree {
	struct node {
		int l, r, maxx;
	}t[N << 2];
	int* a;
	void push_up(int p) {
		t[p].maxx = max(t[lc].maxx, t[rc].maxx);
	}
	void build(int p, int l, int r) {
		t[p].l = l;
		t[p].r = r;
		t[p].maxx = a[l];
		if(l == r) return;
		int m = l + r >> 1;
		build(lc, l, m);
		build(rc, m + 1, r);
		push_up(p);
	}
	int query(int p, int l, int r, int k) {
		if(t[p].l >= l && t[p].r <= r) {
			if(t[p].maxx <= k) return -1;
			if(t[p].l == t[p].r) return t[p].l;
			if(t[rc].maxx > k) return query(rc, l, r, k);
			return query(lc, l, r, k);
		}
		int m = t[p].l + t[p].r >> 1;
		int ans = -1;
		if(m < r) {
			ans = query(rc, l, r, k);
			if(ans != -1) return ans;
		}
		if(l <= m) return query(lc, l, r, k);
		return ans;
	}
}tbd;
struct item {
	int pos, val;
}items[N];
int pos, val, vt;
int ad[N], adval[N], bd[N], bdval[N], n, q;
bool cmp(item a, item b) {
	return a.pos < b.pos;
}
void sol(int t) {
	int orv = 0;
	cin >> val >> pos >> vt;
	int l = 1, r = n;
	orv = val;
	while(l < r) {
		int m = l + r >> 1;
		if(items[m].pos < pos) l = m + 1;
		else r = m;
	}
	if(items[n].pos < pos) {
		l = n + 1;
	} 
	int rl = l - 1, rr = l;
	int ut = 0;
	int drt = 1;
	int tp = 0;
	while(1) {
		if(drt == 1) {
			if(rr > n) break;
			int av = adval[rr - 1];
			int mv = val;
			int qav = mv - av;
			int rq = tad.query(1, rr, n, qav);
			if(rq == -1) {
				if(items[n].pos - pos + ut <= vt) {
					tp = 1;
				}
				else {
					int cvt = vt - ut;
					int cpos = pos + cvt;
					int l = 1, r = n;
					while(l < r) {
						int m = l + r >> 1;
						if(items[m].pos <= cpos) l = m + 1;
						else r = m;
					}
					rr = max(rr, l);
				}
				break;
			}
			int ct = items[rq].pos - pos;
			if(ct + ut > vt) {
				int cvt = vt - ut;
				int cpos = pos + cvt;
				int l = 1, r = n;
				while(l < r) {
					int m = l + r >> 1;
					if(items[m].pos <= cpos) l = m + 1;
					else r = m;
				}
				if(items[l].pos > cpos) l--;
				rr = max(rr, min(l + 1, rq));
				break;
			} 
			ut += ct;
			val += adval[rq - 1] - adval[rr - 1];
			drt = -1;
			pos = items[rq].pos;
			rr = rq;
		}
		else {
			if(rl < 1) break;
			int av = bdval[rl + 1];
			int mv = val;
			int qav = mv - av;
			int rq = tbd.query(1, 1, rl, qav);
			if(rq == -1) {
				if(pos - items[1].pos + ut <= vt) {
					tp = 2;
				}
				else {
					int cvt = vt - ut;
					int cpos = pos - cvt;
					int l = 1, r = n;
					while(l < r) {
						int m = l + r >> 1;
						if(items[m].pos >= cpos) r = m;
						else l = m + 1;
					}
					rl = min(rl, r - 1);
				}
				break;
			}
			if(rq == rl) break;
			int ct = pos - items[rq].pos;
			if(ut + ct > vt) {
				int cvt = vt - ut;
				int cpos = pos - cvt;
				int l = 1, r = n;
				while(l < r) {
					int m = l + r >> 1;
					if(items[m].pos >= cpos) r = m;
					else l = m + 1;
				}
				if(items[r].pos < cpos) r++;
				rl = min(rl, max(r - 1, rq));
				break;
			}
			ut += ct;
			val += bdval[rq + 1] - bdval[rl + 1];
			drt = 1;
			pos = items[rq].pos;
			rl = rq;
		}
	}
	if(tp == 1) {
		cout << adval[n] - adval[rl] + orv;
	}
	else if(tp == 2) {
		cout << adval[rr - 1] + orv;
	}
	else cout << adval[rr - 1] - adval[rl] + orv;
	if(t != q)
	cout << " ";
}
void solve(int x) {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> items[i].val;
	for(int i = 1; i <= n; i++) cin >> items[i].pos;
	sort(items + 1, items + n + 1, cmp);
	for(int i = 1; i <= n; i++) {
		adval[i] = adval[i - 1] + items[i].val;
		ad[i] = items[i].val - adval[i - 1];
	}
	adval[n + 1] = adval[n];
	bd[n + 1] = bdval[n + 1] = 0;
	for(int i = n; i >= 1; i--) {
		bdval[i] = bdval[i + 1] + items[i].val;
		bd[i] = items[i].val - bdval[i + 1];
	}
	bdval[0] = bdval[1];
	tad.a = ad;
	tbd.a = bd;
	tad.build(1, 1, n);
	tbd.build(1, 1, n);
	for(int i = 1; i <= q; i++) {
		sol(i);
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
	int c, T;
	cin >> c >> T;
	for(int i = 1; i <= T; i++) solve(i); 
	
	return 0;
} 

