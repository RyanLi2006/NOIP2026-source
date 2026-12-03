#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N = 5e5 + 10, maxn = 2010, MAXX = 1e18, LL = 1e9;

#define Floyd main

ll TIMES, c;
ll n, q, a[N], x[N], sum[N], LIMIT;
struct que {
	ll b, y, r, id, ans;
}Q[N];

bool inline cmp (que a, que b) {
	return a.y < b.y;
}

bool inline cmp2 (que a, que b) {
	return a.id < b.id;
}

ll read () {
	ll x = 0, f = 1;
	char ch = getchar ();
	while (ch < '0' && ch < '9') {
		if (ch == '-') f = -1;
		ch = getchar ();
	}
	while (ch >= '0' && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar ();
	}
	return x * f;
}

void inline write (ll x) {
	if (x < 0) putchar ('-'), x = -x;
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
	return void ();
}

ll inline found (ll Num) {
	ll l = 1, r = n;
	if (Num >= x[n]) return n;
	else if (Num <= x[1]) return 0;
	while (l < r - 1) {
		ll mid = (l + r) >> 1;
		if (x[mid] > Num) r = mid - 1;
		else l = mid;
	}
	if (x[r] <= Num) return r;
	else return l;
}

void inline Getans (ll pl, bool dire, ll r, ll ID, ll b, ll left, ll right) {
	if (r >= 0) {
		if (dire == 1) {
			ll RMAX = x[pl] + r, Id = found (RMAX);
			if (Id >= right) b = b + (sum[Id] - sum[right - 1]);
		}
		else {
			ll LMIN = x[pl] - r, Id = found (LMIN);
			if (x[Id] == LMIN) Id--;
			if (Id < left) b = b + (sum[left] - sum[Id]);
		}
	}
	Q[ID].ans = b;
}

void inline getans (ll l, ll R, ll ID) {
	ll b = Q[ID].b, r = Q[ID].r - (x[R] - Q[ID].y), left = l, right = R, pl = R;
	bool dire = 1;
	while (r >= 0 && x[pl] != MAXX && x[pl] != -MAXX) {
		if (b >= a[pl]) {
			b += a[pl];
			if (dire == 1) right ++, r -= x[right] - x[pl], pl = right;
			else left --, r -= x[pl] - x[left], pl = left;
		}
		else {
			dire = !dire;
			if (dire == 1)  r -= x[right] - x[pl], pl = right;
			else r -= (x[pl] - x[left]), pl = left;
		}
		if (a[left] > b && a[right] > b) break;
		if (b >= LIMIT) {
			Getans (pl, dire, r, ID, b, left, right);
			return void ();
		}
	} 
	Q[ID].ans = b;
	return void ();
}

void inline solveforce () {
	n = read(), q = read();
	for (int i = 1; i <= n; ++i) a[i] = read(), sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) x[i] = read();
	for (int i = 1; i <= q; ++i) 
		Q[i].b = read(), Q[i].y = read(), Q[i].r = read(), Q[i].id = i, Q[i].ans = Q[i].b;
	sort (Q + 1, Q + q + 1, cmp);
	ll L = 0;
	x[L] = -MAXX;
	x[n + 1] = MAXX;
	for (int i = 1; i <= q; ++i) {
		while (x[L + 1] < Q[i].y) ++L;
		getans (L, L + 1, i);
	}
	sort (Q + 1, Q + q + 1, cmp2);
	for (int i = 1; i <= q; ++i) {
		write (Q[i].ans);
		if (i != q) putchar (' ');
	}
	return void ();
}

void inline solveB(){
	LIMIT = 30;
	solveforce();
	return void ();
}

ll minn[N];

ll inline MAX (ll x, ll y) {
	return x > y ? x : y;
}

bool inline check (ll b, ll r, ll m) {
	return (r >= x[m] - x[1] && b >= minn[m]);
}

ll inline Find (ll b, ll r) {
	ll L = 1, R = n;
	if (!check (b, r, 1)) return 0;
	else if (check (b, r, n)) return n;
	while (R - 1 > L) {
		ll mid = (L + R) >> 1;
		if (!check (b, r, mid)) R = mid - 1;
		else L = mid;
	}
	if (check (b, r, R)) return R;
	else return L;
}

void inline solveC() {
	n = read(), q = read();
	ll S = 0;
	for (int i = 1; i <= n; ++i) a[i] = read(), minn[i] = MAX (a[i] - S, minn[i - 1]), S += a[i], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) x[i] = read();
	for (int i = 1; i <= q; ++i) {
		ll b = read(), y = read(), r = read();
		r = r - (x[1] - y);
		ll End = Find (b, r);
		if (End == 0) write (b);
		else write (sum[End] + b);
		if (i != q) putchar (' ');
	}
	return void ();
} 

void inline work () {
	LIMIT = LL;
	if (10 <= c && c <= 12) solveB();
	else if (15 <= c && c <= 17) solveC();
	else solveforce();
	putchar ('\n');
	return void ();
}

signed Floyd () {
	freopen("brave.in","r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), TIMES = read();
	while (TIMES --) work ();
	return 0;
} 
