#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N = 1e5 + 10, MAXX = 1e18;

bool flag [N];
ll prim[N], tot;
ll num[40], p[40], all = 0;

#define Floyd main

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

void inline shai () {
	flag[1] = 1;
	for (int i = 2; i < N; ++i) {
		if (flag[i]) continue;
		prim[++tot] = i;
		for (int j = i + i; j < N; j += i) 
			flag[j] = 1;
	}
	return void ();
}

ll inline gcd (ll a, ll b) {
	if (a < b) swap (a, b);
	if (b == 0) return a;
	return gcd (a % b, b);
} 

ll inline lcm (ll a, ll b) {
	return a / gcd (a, b) * b;
}

ll inline MIN (ll x, ll y) {
	return x < y ? x : y;
}

ll a, b, res, q, minn;

ll get (ll x, ll y) {
	if (x % y != 0) x = x + (y - x % y);
	return x;
}

void inline find (ll now, ll fl) {
	if (fl == all + 1) {
		ll A = get (a, now), B = get (b, now);
		minn = MIN (minn, lcm (A, B));
		return void ();
	}
	ll AA = 1;
	find (now, fl + 1);
	for (int i = 1; i <= num[fl]; ++i) {
		AA *= p[fl];
		find (now * AA, fl + 1);
	}
	return void ();
}

void inline work () {
	a = read(), b = read(), q = abs (a - b), res = q, all = 0;
	memset (num, 0, sizeof num);
	memset (p, 0, sizeof p); 
	minn = lcm (a, b);
	if (a == b) {
		write (a), putchar ('\n');
		return void() ;
	}
	for (int i = tot; i; --i) {
		if (res % prim[i] == 0) p[++all] = prim[i];
		while (res % prim[i] == 0) res /= prim[i], num[all] ++;
	}
	if (res != 1) p[++all] = res, num[all] ++;
	find (1, 1);
	write (minn), putchar ('\n');
	return void ();
}

signed Floyd () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	shai ();
	ll c = read(), TIMES = read();
	while (TIMES --) work ();
	return 0;
} 
