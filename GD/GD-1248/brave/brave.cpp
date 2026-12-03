#include <stdio.h>
#include <string.h>
#define INF		1000000000
#define abs(a)	(((a) >= 0) ? (a) : (-(a)))
typedef long long int llong;
typedef struct lst_t { int prev, next; } lst_t;
int c, t;
int n, q, y, x[500005] = {-INF - 1}, from[500005];
llong b, r, a[500005];
lst_t l[500005];
int main (void) {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%d %d", &c, &t);
	while (t--) {
		scanf ("%d %d", &n, &q);
		for (int i = 1; i <= n; ++i)	scanf ("%lld", &a[i]);
		for (int i = 1; i <= n; ++i)	scanf ("%d", &x[i]);
		x[n + 1] = INF + 1, a[n + 2] = 0;
		while (q--) {
			scanf ("%lld %d %lld", &b, &y, &r);
			memset (from, 0xFF, (n + 3) * sizeof (int));
			x[n + 2] = y;
			for (int i = 0; i <= n; ++i) {
				l[i] = (lst_t) {.prev = i - 1, .next = i + 1};
			}
			l[n + 1] = (lst_t) {.prev = n, .next = -1};
			int p = -1, f = 1;
			for (int i = 0; i <= n; ++i) {
				if (y > x[i])	p++;
				else			break;
			}
			l[n + 2] = (lst_t) {.prev = p, .next = p + 1};
			l[p].next = n + 2, l[p + 1].prev = n + 2;
			x[n + 2] = y;
			p = n + 2;
			while (r >= 0) {
				if (p == n + 1 && f == 1)	break;
				if (p == 0 && f == -1)		break;
				if (b >= a[p]) {
					b += a[p];
					l[l[p].prev].next = l[p].next;
					l[l[p].next].prev = l[p].prev;
				} else {
					f = (~f) + 1;
				}
				int q = (f == 1) ? l[p].next : l[p].prev;
				int dis = abs (x[p] - x[q]);
				r -= dis;
				if (from[q] == p)	break;
				from[q] = p;
				p = q;
			}
			printf ("%lld ", b);
		}
		putchar ('\n');
	}
	return 0;
}
