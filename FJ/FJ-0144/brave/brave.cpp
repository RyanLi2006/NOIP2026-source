#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define lowbit(x) (x & -x)

using namespace std;

typedef pair<int, int > pii;

int read() {
	int x = 0, f = 1; char c = getchar();
	while (!isdigit(c)) {
		if (c == '-')
			f = -1; c = getchar();
	} while (isdigit(c)) 
		x = x * 10 + c - '0', c = getchar();
	return x * f;
}

struct Query {
	int b, y, r, id;
} qry[500001];

bool operator< (Query a, Query b) {
	return a.y == b.y ? a.r < b.r : a.y < b.y;
}

int n, q, l[500001], r[500001], cnt, tot;
pii pos[1000005];
int tp[500001], T[500001], s[1000001], ans[500001];

//void cmx(int p, int k) {
//	p = cnt - p + 1;
//	while (p <= cnt)
//		T[p] = max(T[p], k), p += lowbit(p);
//}
//
void cmn(int p, int k) {
	while (p <= cnt)
		T[p] = min(T[p], k), p += lowbit(p);
}
//
//int qmx(int p) {
//	int res = 0;
//	while (p)
//		res = max(res, T[p]), p -= lowbit(p);
//	return res;
//}
//
int qmn(int p) {
	int res = tot + 1;
	while (p)
		res = min(res, T[p]), p -= lowbit(p);
	return res;
}

void solve() {
	n = read(), q = read(); 
	for (int i = 1; i <= n; i++)
		pos[i].se = read(); int x1 = pos[1].se, f = 1;
	for (int i = 1; i <= n; i++)
		pos[i].fi = read();
	for (int i = 1; i <= q; i++)
		qry[i].b = read(), qry[i].y = read(), qry[i].r = read(), qry[i].id = i, pos[i + n] = {qry[i].y, 0}, f &= qry[i].y < x1;
	sort(pos + 1, pos + n + q + 1);
	tot = unique(pos + 1, pos + n + q + 1) - pos - 1;
	for (int i = 1; i <= tot; i++)
		s[i] = s[i - 1] + pos[i].se;
	for (int i = 1; i <= q; i++) {
		int p = upper_bound(pos + 1, pos + tot + 1, make_pair(qry[i].y, 0ll)) - pos - 1;
		int l = p, r = p;
		while (1) {
			if (r < tot && s[r] - s[l - 1] + qry[i].b >= pos[r + 1].se)
				r++;
			else if (l > 1 && s[r] - s[l - 1] + qry[i].b >= pos[l - 1].se)
				l--;
			else break ;
		} int nl = p, nr = p, cl = 0, cr = 0; //cout <<p <<' ' << l << ' ' <<r << '\n' ;
		while (nl > l || nr < r) {
			qry[i].r -= cr;
			while (qry[i].r >= pos[nr + 1].fi - pos[nr].fi && nr < r && qry[i].b >= pos[nr + 1].se)
				qry[i].r -= pos[nr + 1].fi - pos[nr].fi, cr += pos[nr + 1].fi - pos[nr].fi, qry[i].b += pos[++nr].se;
			if (nr == tot)
				break ; //cout << nr <<' ' << qry[i].r<< '\n';
			if (qry[i].r <= cr || qry[i].r < pos[nr + 1].fi - pos[nr].fi)
				break ; qry[i].r -= cr;
			qry[i].r -= cl;
			while (qry[i].r >= pos[nl].fi - pos[nl - 1].fi && nl > l && qry[i].b >= pos[nl - 1].se)
				qry[i].r -= pos[nl].fi - pos[nl - 1].fi, cl += pos[nl].fi - pos[nl - 1].fi, qry[i].b += pos[--nl].se;
			if (nl == 1)
				break ;
			if (qry[i].r <= cl || qry[i].r < pos[nl].fi - pos[nl - 1].fi)
				break ; qry[i].r -= cl;
		} cout << qry[i].b << ' ';
	} cout << '\n';
//	sort(qry + 1, qry + q + 1);
//	cnt = 0;
//	for (int i = 1; i <= tot; i++)
//		if (pos[i].se)
//			tp[++cnt] = s[i] + pos[i].se;
//	sort(tp + 1, tp + cnt + 1);
//	cnt = unique(tp + 1, tp + cnt + 1) - tp - 1;
//	for (int i = 1; i <= cnt; i++)
//		T[i] = 0;
//	for (int i = 1, j = 1; i <= q; i++) {
//		while (j <= tot && pos[j].fi < qry[i].y) {
//			int p = upper_bound(tp + 1, tp + cnt + 1, s[j] + pos[j].se) - tp - 1;
//			cmx(p, pos[j++].fi);
//		} int p = upper_bound(tp + 1, tp + cnt + 1, s[j] + qry[i].b) - tp;
//		l[i] = qmx(p);
//	} cnt = 0;
//	for (int i = 1; i <= tot; i++)
//		if (pos[i].se)
//			tp[++cnt] = s[i - 1] - pos[i].se;
//	sort(tp + 1, tp + cnt + 1);
//	cnt = unique(tp + 1, tp + cnt + 1) - tp - 1;
//	for (int i = 1; i <= cnt; i++)
//		T[i] = tot + 1;
//	for (int i = q, j = tot; i; i--) {
//		while (j && pos[j].fi > qry[i].y) {
//			int p = upper_bound(tp + 1, tp + cnt + 1, s[j] + pos[j].se) - tp - 1;
//			cmn(p, pos[j--].fi);
//		} int p = lower_bound(tp + 1, tp + cnt + 1, s[j] + qry[i].b) - tp - 1;
//		r[i] = qmn(p);
//	}	
}

signed main() {
//	system("fc brave.out brave2.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while (t--) 
		solve();
	return 0;
}
