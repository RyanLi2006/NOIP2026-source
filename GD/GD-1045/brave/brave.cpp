#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;
int a[N], num[N], nxt[N], pre[N], tr[N], n, q; ll s[N], p[N], x, y, z;
void add(int x, int c) {for (; x; x -= x & -x) tr[x] = max(tr[x], c);}
int qmax(int x, int res = 0) {for (; x <= n; x += x & -x) res = max(res, tr[x]); return res;}
ll read0(ll x = 0) {
	bool f = 0;
	char c = getchar();
	while (!isdigit(c)) {
		if (c == '-') f = 1;
		c = getchar();
	}
	while (isdigit(c))
		x = x * 10ll + c - '0',
		c = getchar();
	return f ? -x : x;
}
int read1(int x = 0) {
	char c = getchar();
	while (!isdigit(c))
		c = getchar();
	while (isdigit(c))
		x = x * 10 + c - '0',
		c = getchar();
	return x;
}
void work() {
	n = read1(), q = read1();
	for (int i = 1; i <= n; i++)
		a[i] = read1(), s[i] = s[i - 1] + a[i], num[i] = a[i];
	sort(num + 1, num + n + 1);
	for (int i = 1; i <= n; i++) tr[i] = 0;
	for (int i = 1; i <= n; i++)
		pre[i] = qmax(lower_bound(num + 1, num + n + 1, a[i] * 2) - num),
		add(lower_bound(num + 1, num + n + 1, a[i]) - num, i);
	for (int i = 1; i <= n; i++) tr[i] = 0;
	for (int i = n; i; i--)
		nxt[i] = n - qmax(lower_bound(num + 1, num + n + 1, a[i] * 2) - num) + 1,
		add(lower_bound(num + 1, num + n + 1, a[i]) - num, n - i + 1);
	for (int i = 1; i <= n; i++) p[i] = read0();
	p[0] = -1e16, p[n + 1] = 1e16;
	for (int i = 1; i <= q; i++) {
		x = read0(), y = read0(), z = read0();
		int r = lower_bound(p, p + n + 2, y) - p, l = r - 1;
		bool d = 1, lst = 0;
		while (1)
			if (d) { d = 0;
				if (r == n + 1 || x < a[r] && lst || z < p[r] - y) break;
				z -= p[r] - y, y = p[r];
				if (x >= a[r]) {
					lst = 0; bool b = 0;
					while (x >= a[r])
						if (z >= p[nxt[r]] - p[r])
							x += s[nxt[r] - 1] - s[r - 1], z -= p[nxt[r]] - p[r], r = nxt[r], y = p[r];
						else
							{b = 1, x += s[upper_bound(p, p + n + 2, p[r] + z) - p - 1] - s[r - 1]; break;}
					if (b) break;
				} else lst = 1;
			} else { d = 1;
				if (!l || x < a[l] && lst || z < y - p[l]) break;
				z -= y - p[l], y = p[l];
				if (x >= a[l]) {
					lst = 0; bool b = 0;
					while (x >= a[l])
						if (z >= p[l] - p[pre[l]])
							x += s[l] - s[pre[l]], z -= p[l] - p[pre[l]], l = pre[l], y = p[l];
						else
							{b = 1, x += s[l] - s[lower_bound(p, p + n + 2, p[l] - z) - p - 1]; break;}
					if (b) break;
				} else lst = 1;
			}
		printf("%lld", x);
		if (i < q) putchar(' ');
	}
	puts("");
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int id, t;
	scanf("%d%d", &id, &t);
	while (t--) work();
	return 0;
}
