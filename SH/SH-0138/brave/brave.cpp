#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;

namespace IO {

ll read() {
	ll x = 0;
	int tag = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') tag = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		x = x*10 + ch - 48;
		ch = getchar();
	}
	return x*tag;
}

void print(ll x) {
	if(!x) {
		putchar(48);
		return;
	}
	if(x < 0) {
		putchar('-');
		x = -x;
	}
	int stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}

}

using IO::read;
using IO::print;

struct Qry {
	ll b, r;
	int y, id;
}qry[N], tmp[N];

int c, T, n, q;
int a[N], x[N], nxtl[N], nxtr[N];
ll s[N], ans[N];

bool cmp(Qry xx, Qry yy) {
	if(xx.y != yy.y) return xx.y < yy.y;
	if(xx.b != yy.b) return xx.b < yy.b;
	return xx.r < yy.r;
}

void fz(int l, int r, int L, int R, bool d) {
	if(l > r) return;
	if(L < 1 && d == 0 || R > n && d == 1) {
		for(int i = l; i <= r; ++i) ans[qry[i].id] = qry[i].b;
		return;
	}
	int mid = l - 1, cur = (d ? R : L);
	for(int i = l; i <= r; ++i) {
		if(qry[i].b < a[cur]) tmp[++mid] = qry[i];
	}
	mid = r;
	for(int i = r; i >= l; --i) {
		if(qry[i].b >= a[cur]) tmp[mid--] = qry[i];
	}
	for(int i = l; i <= r; ++i) qry[i] = tmp[i];
	if(d) {
		int tl = mid + 1;
		for(int i = mid; i >= l; --i) {
			if(qry[i].b >= a[L] && qry[i].r >= x[R] - x[nxtl[L]]) {
				qry[i].r -= x[R] - x[nxtl[L]];
				qry[i].b += s[L] - s[nxtl[L]];
				qry[--tl] = qry[i];
			}
			else if(qry[i].b < a[L]) ans[qry[i].id] = qry[i].b;
			else ans[qry[i].id] = qry[i].b + s[L] - s[lower_bound(x + nxtl[L], x + L + 1, x[R] - qry[i].r) - x - 1];
		}
		fz(tl, mid, nxtl[L], R, 0);
		int tr = mid;
		for(int i = mid + 1; i <= r; ++i) {
			if(qry[i].r >= x[nxtr[R]] - x[R]) {
				qry[i].r -= x[nxtr[R]] - x[R];
				qry[i].b += s[nxtr[R] - 1] - s[R - 1];
				qry[++tr] = qry[i];
			}
			else ans[qry[i].id] = qry[i].b + s[upper_bound(x + R, x + nxtr[R] + 1, x[R] + qry[i].r) - x - 1] - s[R - 1];
		}
		fz(mid + 1, tr, L, nxtr[R], 1);
	}
	else {
		int tl = mid + 1;
		for(int i = mid; i >= l; --i) {
			if(qry[i].b >= a[R] && qry[i].r >= x[nxtr[R]] - x[L]) {
				qry[i].r -= x[nxtr[R]] - x[L];
				qry[i].b += s[nxtr[R] - 1] - s[R - 1];
				qry[--tl] = qry[i];
			}
			else if(qry[i].b < a[R]) ans[qry[i].id] = qry[i].b;
			else ans[qry[i].id] = qry[i].b + s[upper_bound(x + R, x + nxtr[R] + 1, x[L] + qry[i].r) - x - 1] - s[R - 1];
		}
		fz(tl, mid, L, nxtr[R], 1);
		int tr = mid;
		for(int i = mid + 1; i <= r; ++i) {
			if(qry[i].r >= x[L] - x[nxtl[L]]) {
				qry[i].r -= x[L] - x[nxtl[L]];
				qry[i].b += s[L] - s[nxtl[L]];
				qry[++tr] = qry[i];
			}
			else ans[qry[i].id] = qry[i].b + s[L] - s[lower_bound(x + nxtl[L], x + L + 1, x[L] - qry[i].r) - x - 1];
		}
		fz(mid + 1, tr, nxtl[L], R, 0);
	}
}

void sol() {
	n = read();
	q = read();
	for(int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; ++i) x[i] = read();
	x[0] = x[1];
	x[n + 1] = x[n];
	a[0] = a[n + 1] = 0;
	s[n + 1] = s[n];
	for(int i = 1; i <= n; ++i) {
		if(i == 1 || a[i - 1] > a[i]*2) nxtl[i] = i - 1;
		else nxtl[i] = nxtl[i - 1];
	}
	for(int i = n; i >= 1; --i) {
		if(i == n || a[i + 1] > a[i]*2) nxtr[i] = i + 1;
		else nxtr[i] = nxtr[i + 1];
	}
	for(int i = 1; i <= q; ++i) {
		ans[i] = 0;
		qry[i].b = read();
		qry[i].y = read();
		qry[i].r = read();
		qry[i].id = i;
		int tmp = lower_bound(x + 1, x + n + 1, qry[i].y) - x;
		qry[i].r -= x[tmp] - qry[i].y;
		qry[i].y = tmp;
	}
	sort(qry + 1, qry + q + 1, cmp);
	for(int l = 1, r = 1; l <= q; l = r + 1) {
		while(r < q && qry[l].y == qry[r + 1].y) ++r;
		fz(l, r, qry[l].y - 1, qry[l].y, 1);
	}
	for(int i = 1; i < q; ++i) {
		print(ans[i]);
		putchar(' ');
	}
	print(ans[q]);
	putchar('\n');
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read();
	T = read();
	while(T--) {
		sol();
	}
	return 0;
}
