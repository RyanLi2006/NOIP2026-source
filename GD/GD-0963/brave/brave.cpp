#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define vc vector
#define pb push_back
#define FT first
#define SD second 
#define mpr make_pair
const int N = 6e5 + 5;
int p1[2 * N], p2[2 * N];
int x[N], a[N], totx, n, q;
pii xx[N];
ll ans[N];
ll prx[2 * N], suf[2 * N];
int fnd1(int x) {
	return (p1[x] == x ? x : p1[x] = fnd1(p1[x]));
}
int fnd2(int x) {
	return (p2[x] == x ? x : p2[x] = fnd2(p2[x]));
}
void mrg1(int x, int y) {
	x = fnd1(x), y = fnd1(y);
	if (x == y)
		return;
	p1[y] = x; 
}
void mrg2(int x, int y) {
	x = fnd2(x), y = fnd2(y);
	if (x == y)
		return;
	p2[x] = y;
}
struct Qry{
	int b, y;
	ll r;
} qr[N];
void slv1() {
	totx = 0;
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		xx[++totx] = mpr(x[i], i);
	}
	for (int i = 1; i <= q; i++) {
		ans[i] = 0;
		cin >> qr[i].b >> qr[i].y >> qr[i].r;
		xx[++totx] = mpr(qr[i].y, 0);
	} 
	sort(xx + 1, xx + totx + 1);
	totx = unique(xx + 1, xx + 1 + totx) - xx - 1;
	int lst = 0;
	for (int i = 1; i <= totx; i++) {
		if (xx[i].SD >= 1)
			lst = i;
		p1[i] = lst;
	}
	p1[0] = 0;
	p1[totx + 1] = lst;
	lst = totx + 1;
	p2[totx + 1] = lst;
	for (int i = totx; i >= 1; i--) {
		if (xx[i].SD >= 1)
			lst = i;
		p2[i] = lst;
	}
	p2[0] = lst;
//	for (int i = 1; i <= q; i++)
//		qr[i].y = lower_bound(xx + 1, xx + 1 + totx, mpr(qr[i].y, 1));
//	for (int i = 1; i <= n; i++)
//		x[i] = lower_bound(xx + 1, xx + 1 + totx, mpr(x[i], 0));
	for (int i = 1, f, id, id2, id3, nxt; i <= q; i++) {
		int lst = 0;
		nxt = -1;
		for (int i = 1; i <= totx; i++) {
			if (xx[i].SD >= 1)
				lst = i;
			p1[i] = lst;
		}
		lst = totx + 1;
		for (int i = totx; i >= 1; i--) {
			if (xx[i].SD >= 1)
				lst = i;
			p2[i] = lst;
		}
		ll res = qr[i].b;
		f = 1;
		id = lower_bound(xx + 1, xx + 1 + totx, mpr(qr[i].y, 0)) - xx;
		while (qr[i].r >= 0) {
			if (f == 1) {
				if (nxt == -1)
					id2 = fnd2(id);
				else
					id2 = nxt;
				if (id2 > totx)
					break;
//				if (i == 1) {
//					cout << f << ' '<< id << ' ' << id2 << ' ' << res << ' ' << xx[id2].FT << ' ' << a[xx[id2].SD] << endl;
//				}
				qr[i].r -= xx[id2].FT - xx[id].FT;
				id = id2;
			
				if (qr[i].r >= 0) {
					if (res >= a[xx[id2].SD]) {
						res += a[xx[id2].SD];
						mrg2(id2, id2 + 1);
						mrg1(id2 - 1, id2);
						nxt = -1;
					}
					else {
						f = 0;
						nxt = id3 = fnd1(id2 - 1);
//						if (i == 1)
//							cout << "id3:" << id3 << endl;
						if (a[xx[id3].SD] > res)
							break;
					}
					
				}
			}
			else {
				if (nxt == -1)
					id2 = fnd1(id);
				else
					id2 = nxt;
				if (id2 < 1)
					break;
//				if (i == 1) {
//					cout << f << ' '<< id << ' ' << id2 << ' ' << res << ' ' << xx[id2].FT << ' ' << a[xx[id2].SD] << endl;
//				}
				qr[i].r -= xx[id].FT - xx[id2].FT;
				id = id2;
				if (qr[i].r >= 0) {
					if (res >= a[xx[id2].SD]) {
						res += a[xx[id2].SD];
						mrg1(id2 - 1, id2);
						mrg2(id2, id2 + 1);
						nxt = -1;
					}
					else {
						f = 1;
						id3 = fnd2(id2 + 1);
						if (a[xx[id3].SD] > res)
							break;
					}
				}
			}
		}
		cout << res << ' ';
	}
	cout << '\n';
}
//int pp1[2 * N], pp2[2 * N], rnk1[2 * N], rnk2[2 * N];
//int fndp1(int x) {
//	return (pp1[x] == x ? x : fndp1(pp1[x]));
//}
//int fndp2(int x) {
//	return (pp2[x] == x ? x : fndp2(pp2[x]));
//}
//stack < pair < int*, int > > stk1, stk2;
//void mrgp1(int x, int y) {
//	x = fndp1(x), y = fndp1(y);
//	if (x == y)
//		return;
//	
//}
int cnt;
void slvB() {
	cnt = totx = 0;
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		xx[++totx] = mpr(x[i], i);
	}
	for (int i = 1; i <= q; i++) {
		ans[i] = 0;
		cin >> qr[i].b >> qr[i].y >> qr[i].r;
		xx[++totx] = mpr(qr[i].y, 0);
	} 
	sort(xx + 1, xx + totx + 1);
	totx = unique(xx + 1, xx + 1 + totx) - xx - 1;
	int lst = 0;
	prx[0] = 0;
	suf[totx + 1] = 0;
	for (int i = 1; i <= totx; i++) {
		prx[i] = suf[i] = 0;
		if (xx[i].SD >= 1) {
			lst = i;
			prx[i] += a[xx[i].SD];
		}
		p1[i] = lst;
	}
	p1[0] = 0;
	p1[totx + 1] = lst;
	lst = totx + 1;
	p2[totx + 1] = lst;
	for (int i = totx; i >= 1; i--) {
		if (xx[i].SD >= 1) {
			lst = i;
			suf[i] += a[xx[i].SD];
		}
		p2[i] = lst;
	}
	p2[0] = lst;
//	for (int i = 1; i <= q; i++)
//		qr[i].y = lower_bound(xx + 1, xx + 1 + totx, mpr(qr[i].y, 1));
//	for (int i = 1; i <= n; i++)
//		x[i] = lower_bound(xx + 1, xx + 1 + totx, mpr(x[i], 0));
	for (int i = 1, f, id, id2, id3, nxt, L, R; i <= q; i++) {
		cnt = 0;
		ll res = qr[i].b;
		nxt = -1;
		f = 1;
		L = R = id = lower_bound(xx + 1, xx + 1 + totx, mpr(qr[i].y, 0)) - xx;
		while (qr[i].r >= 0 && res <= 30) {
			if (f == 1) {
				if (nxt == -1)
					id2 = fnd2(R + 1);
				else
					id2 = nxt;
				if (id2 > totx)
					break;
//				if (i == 1) {
//					cout << f << ' '<< id << ' ' << id2 << ' ' << res << ' ' << xx[id2].FT << ' ' << a[xx[id2].SD] << endl;
//				}
				qr[i].r -= xx[id2].FT - xx[id].FT;
				if (qr[i].r >= 0) {
					if (res >= a[xx[id2].SD]) {
						R = id2;
						res += a[xx[id2].SD];
//						mrg2(id2, id2 + 1);
//						mrg1(id2 - 1, id2);
						nxt = -1;
					}
					else {
						f = 0;
						nxt = id3 = fnd1(L - 1);
//						if (i == 1)
//							cout << "id3:" << id3 << endl;
						if (a[xx[id3].SD] > res)
							break;
					}
					
				}
			}
			else {
				if (nxt == -1)
					id2 = fnd1(L - 1);
				else
					id2 = nxt;
				if (id2 < 1)
					break;
//				if (i == 1) {
//					cout << f << ' '<< id << ' ' << id2 << ' ' << res << ' ' << xx[id2].FT << ' ' << a[xx[id2].SD] << endl;
//				}
				qr[i].r -= xx[id].FT - xx[id2].FT;
				if (qr[i].r >= 0) {
					if (res >= a[xx[id2].SD]) {
						L = id2;
						res += a[xx[id2].SD];
//						mrg1(id2 - 1, id2);
//						mrg2(id2, id2 + 1);
						nxt = -1;
					}
					else {
						f = 1;
						id3 = fnd2(R + 1);
						if (a[xx[id3].SD] > res)
							break;
					}
				}
			}
		}
		if (res >= 30) {
			res += (f == 1 ? suf[R + 1] : prx[L - 1]);
		}
		cout << res << ' ';
	}
	cout << '\n';
}
ll mn[N];
ll sum[N];
void slvC() {
	cin >> n >> q;
	sum[0] = 0;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i];
		mn[i] = min(mn[i - 1], sum[i - 1] - a[i]);
	}
	for (int i = 1, l, r, mid, res; i <= q; i++) {
		cin >> qr[i].b >> qr[i].y >> qr[i].r;
		l = 1, r = upper_bound(x + 1, x + 1 + n, qr[i].r + qr[i].y) - x - 1;
		res = 0;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (qr[i].b + mn[mid] >= 0) {
				res = max(res, mid);
				l = mid + 1;
			}
			else
				r = mid - 1;
		}
		cout << qr[i].b + sum[res] << ' ';
	}
	cout << endl;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	//T = 1;
	while (T--) {
		if (c <= 9)
			slv1();
		else if (c >= 15 && c <= 17)
			slvC();
		else
			slvB();
	}
	return 0;
}
/*
3 1
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
*/
