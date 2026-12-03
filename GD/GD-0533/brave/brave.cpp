#include<iostream>
#include<algorithm>
#define ll long long
#define N 500005
using namespace std;

ll l , r;
ll c, t, b, y, ti, x[N], n, q, mx;
ll pa[N], px[N];

ll read() {
	char c = getchar();
	ll flag = 1, ret = 0;
	while(c < '0' || c > '9') {
		if(c == '-') flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		ret = ret * 10 + c - '0';
		c = getchar();
	}
	return ret * flag;
}

void write(ll x) {
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}

struct node {
	ll a, x, pre, nxt;
} a[N];

void init() {
	for(ll i = max(1ll, l - 1); i <= min(n, r + 1); i++) {
		a[i].pre = i - 1;
		a[i].nxt = i + 1; 
	}
}

void prll() {
	write(b);
	putchar(' ');
}

void solve2() {
	if((y <= a[1].x && b < a[1].a) || y > a[n].x) {
		prll();
		return;
	}
	ll op = 1;
	ll idx = lower_bound(x + 1, x + 1 + n, y) - x;
	ti -= x[idx] - y;
	if(ti < 0) {
		prll();
		return;
	}
	ll pos = idx;
	l = r = idx;
	
	while(ti >= 0) {
		
		if(b >= mx) {
			if(op == 1) {
				if(a[pos].x + ti >= a[n].x) b += pa[n] - pa[pos - 1];
				else {
					ll idx = upper_bound(x + 1, x + 1 + n, a[pos].x + ti) - (x + 1);
					b += pa[idx] - pa[pos - 1];
				}
				prll();
				return;
			} else {
				if(a[pos].x - ti <= a[1].x) b += pa[pos];
				else {
					ll idx = lower_bound(x + 1, x + 1 + n, a[pos].x - ti) - x;
					b += pa[pos] - pa[idx - 1];
				}
				prll();
				return;
			}
		}

		if(b >= a[pos].a) {
			b += a[pos].a;
			r = max(r, a[pos].nxt);
			l = min(l, a[pos].pre);
			a[a[pos].pre].nxt = a[pos].nxt;
			a[a[pos].nxt].pre = a[pos].pre;
		} else {
			op *= -1;
			if(op == 1) {
				if(b < a[a[pos].nxt].a && b < a[pos].a) {
					prll();
					return;
				}
			} else {
				if(b < a[a[pos].pre].a && b < a[pos].a) {
					prll();
					return;
				}
			}
		}
		if(op == 1) {
			if(a[pos].nxt == n + 1) {
				prll();
				return;
			}
			
			ti -= x[a[pos].nxt] - a[pos].x;

			pos = a[pos].nxt;
		} else {
			if(a[pos].pre == 0) {
				prll();
				return;
			}
			ti -= a[pos].x - x[a[pos].pre];
			pos = a[pos].pre;
		}
	}
	prll();
}

int main() {
	freopen("brave2.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	c = read(), t = read();
	while(t--) {
		n = read(); q = read();
		for(ll i = 1; i <= n; i++) {
			a[i].a = read();
			pa[i] = a[i].a + pa[i - 1];
		}
		mx = 0;
//		getchar();
		for(ll i = 1; i <= n; i++) {
			x[i] = read();
			a[i].x = x[i];
			mx = max(mx, a[i].a);
		}
		l = 1, r = n;
		while(q--) {
			init();
			b = read();
			y = read();
			ti = read();
			
			solve2();
		}
		puts("");
	}

	return 0;
}

