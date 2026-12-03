#include<bits/stdc++.h>
using namespace std;
long long Read() {
	long long x = 0, f = 1;
	char c;
	c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + (c - '0');
		c = getchar();
	}
	return x*f;
}
const long long N = 5e5+5;
long long c, t, n, q, b, y, rsum;
struct St {
	long long x, a;
} mo[N];
bool cmp(St a, St b) {
	return a.x < b.x;
}
#define lc x<<1
#define rc x<<1|1
struct St2 {
	long long x, sumg, lmig, rmig, l, r, rx, lx, lazy = 0;
} tr[N * 4];
void pushUp(long long x) {
	tr[x].sumg = tr[lc].sumg + tr[rc].sumg;
	tr[x].rx = tr[rc].rx;
	tr[x].lx = tr[lc].lx;
	tr[x].lmig = max(tr[lc].lmig, tr[rc].lmig - tr[lc].sumg);
	tr[x].rmig = max(tr[rc].rmig, tr[lc].rmig - tr[rc].sumg);
}
void build(long long x, long long l, long long r) {
	tr[x].l = l, tr[x].r = r;
	tr[x].lazy = 0;
	if (l == r) {
		tr[x].sumg = mo[l].a;
		tr[x].rx = mo[l].x;
		tr[x].lx = mo[l].x;
		tr[x].lmig = mo[l].a;
		tr[x].rmig = mo[l].a;
		return;
	}
	long long mid = (l + r) / 2;
	build(lc, l, mid);
	build(rc, mid + 1, r);
	pushUp(x);
}
void pushDown(long long x) {
	if (tr[x].lazy == 0)return;
	tr[lc].sumg = 0;
	tr[lc].lmig = 0;
	tr[lc].rmig = 0;
	tr[lc].lazy = 1;
	tr[rc].sumg = 0;
	tr[rc].lmig = 0;
	tr[rc].rmig = 0;
	tr[rc].lazy = 1;
	tr[x].lazy = 0;
}
St2 find(long long x, long long l, long long r) {
	if (l <= tr[x].l && tr[x].r <= r) {
		return tr[x];
	}
	pushDown(x);
	long long mid = (tr[x].l + tr[x].r) / 2;
	St2 lcd, rcd;
	if (l > mid) return find(rc, l, r);
	if (r <= mid) return find(lc, l, r);
	lcd = find(lc, l, r) ;
	rcd = find(rc, l, r);
	St2 gen;
	gen.sumg = lcd.sumg + rcd.sumg;
	gen.rx = rcd.rx;
	gen.lx = lcd.lx;
	gen.lmig = max(lcd.lmig, rcd.lmig - lcd.sumg);
	gen.rmig = max(rcd.rmig, lcd.rmig - rcd.sumg);
	return gen;
	pushUp(x);
}
void fu(long long x, long long l, long long r) {
	if (l <= tr[x].l && tr[x].r <= r) {
		tr[x].sumg = 0;
		tr[x].lmig = 0;
		tr[x].rmig = 0;
		tr[x].lazy = 1;
		return;
	}
	pushDown(x);
	long long mid = (tr[x].l + tr[x].r) / 2;
	if (l <= mid) fu(lc, l, r);
	if (r > mid) fu(rc, l, r);
	pushUp(x);
}
bool check(long long l, long long r, long long t, long long g, long long fang) {
	St2 gen = find((long long)1, l, r);
	if (fang == 1)
		if (t >= gen.rx - gen.lx && g >= gen.lmig) {
			return 1;
		}
	if (fang == -1)
		if (t >= gen.rx - gen.lx && g >= gen.rmig) {
			return 1;
		}
	return 0;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = Read();
	t = Read();
	while (t--) {
		cin >> n >> q;
		for (long long i = 1; i <= n; i++) {
			mo[i].a = Read();
		}
		for (long long i = 1; i <= n; i++) {
			mo[i].x = Read();
		}
		sort(mo + 1, mo + n + 1, cmp);
		while (q--) {
			build(1, 1, n);
			b = Read();
			y = Read();
			rsum = Read();
			if (y > mo[n].x) {
				cout << b << ' ';
				continue;
			}
			long long now = y, hao = 0, fang = 1;
			long long l = 1, r = n, mid = 0;
			while (l <= r) {
				mid = (l + r) / 2;
				if (y >= mo[mid].x) {
					now = mo[mid].x;
					hao = mid;
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
			hao += 1;
			now = mo[hao].x;
			rsum -= (now - y);
			if (rsum == 0) {
				if (mo[hao].a <= b) {
					b += mo[hao].a;
				}
				cout << b << ' ';
				continue;
			} else if (rsum < 0) {
				cout << b << ' ';
				continue;
			}
			int cnt2 = 0;
			while (rsum > 0) {
				long long nxt = -1;
				if (hao < 1 || hao > n)break;
				if (fang == 1) {
					long long l = hao, r = n, mid = 0;
					//找下一个节点
					while (l <= r) {
						mid = (l + r) / 2;
						if (check(hao, mid, rsum, b, fang)) {
							nxt = mid;
							l = mid + 1;
						} else {
							r = mid - 1;
						}
					}
					if (nxt != -1) {
						rsum -= (find(1, hao, nxt + 1).rx - find(1, hao, nxt + 1).lx);
						b += (find(1, hao, nxt).sumg);
						fu(1, hao, nxt);
						hao = nxt + 1;
						fang = 1;
					} else {
						rsum -= (find(1, hao - 1, hao).rx - find(1, hao - 1, hao).lx);
						hao = hao - 1;
						fang = -1;
						if (rsum == 0) {
							if (mo[hao].a <= b) {
								b += find(1, hao, hao).sumg;
							}
						}
					}
				} else {
					long long l = 1, r = hao, mid = 0;
					while (l <= r) {
						mid = (l + r) / 2;
						if (check(mid, hao, rsum, b, fang)) {
							nxt = mid;
							r = mid - 1;
						} else {
							l = mid + 1;
						}
					}
					if (nxt != -1) {
						rsum -= (find(1, nxt - 1, hao).rx - find(1, nxt - 1, hao).lx);
						b += (find(1, nxt, hao).sumg);
						fu(1, nxt, hao);
						hao = nxt - 1;
						fang = -1;
					} else {
						rsum -= (find(1, hao, hao + 1).rx - find(1, hao, hao + 1).lx);
						hao = hao + 1;
						fang = 1;
						if (rsum == 0) {
							if (mo[hao].a <= b) {
								b += find(1, hao, hao).sumg;
							}
						}
					}
				}
				if (nxt == -1) {
					cnt2++;
					if (cnt2 == 2) {
						break;
					}
				} else {
					cnt2 = 0;
				}
//				cout << nxt << ' ' << b << '\n';
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}