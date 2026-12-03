#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 + 11;
int T, n, Q, a[N], X[N], vis[N], s[N];
struct node {
	int val, id;
} st[N];
int Abs(int x) {
	return max(x, -x);
}

void solve1() {
	while (Q--) {
		for (int i = 1; i <= n; i++)
			vis[i] = 0;
		int b, x, t, to = 1, nxt[2];
		scanf ("%lld%lld%lld", &b, &x, &t);
		for (int i = 0; i <= n; i++)
			if (X[i] < x && x < X[i + 1]) {
				nxt[0] = i, nxt[1] = i + 1;
				break;
			}
		while (t >= Abs(x - X[nxt[to]])) {
			t -= Abs(x - X[nxt[to]]);
			x = X[nxt[to]];
			if (a[nxt[to]] <= b) {
				b += a[nxt[to]];
				nxt[to] += (to << 1) - 1;
			}
			else {
				vis[nxt[to]]++;
				if (vis[nxt[to]] == 2)
					break;
				to ^= 1;
			}
		}
		printf ("%lld", b);
		if (Q)
			printf (" ");
	}
	printf ("\n");
}

void solve2() {
	int top = 0;
	for (int i = n; i; i--) {
		while (top && st[top].val <= a[i] - s[i - 1])
			top--;
		st[++top] = {a[i] - s[i - 1], i};
	}
	st[0].id = n + 1;
	while (Q--) {
		int b, x, t;
		scanf ("%lld%lld%lld", &b, &x, &t);
		int l = 1, r = n, res1 = 0, res2 = 0;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (X[mid] - x <= t)
				l = mid + 1, res1 = mid;
			else
				r = mid - 1;
		}
		l = 1, r = top;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (b < st[mid].val)
				l = mid + 1, res2 = mid;
			else
				r = mid - 1;
		}
		printf ("%lld", b + s[min(res1, st[res2].id - 1)]);
		if (Q)
			printf (" ");
	}
	printf ("\n");
}

signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf ("%lld%lld", &T, &T);
	while (T--) {
		scanf ("%lld%lld", &n, &Q);
		for (int i = 1; i <= n; i++) {
			scanf ("%lld", &a[i]);
			s[i] = s[i - 1] + a[i];
		}
		X[0] = -1e18, X[n + 1] = 1e18;
		for (int i = 1; i <= n; i++)
			scanf ("%lld", &X[i]);
		if (n <= 2e3 && Q <= 2e3)
			solve1();
		else
			solve2();
	}
	return 0;
} 
