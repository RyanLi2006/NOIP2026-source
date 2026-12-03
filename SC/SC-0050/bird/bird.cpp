
#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5010, M = 1e6 + 10, md = 1e9 + 7;
int C, T, n, p, ans, a[N], b[N], f[M], pw[N];

int qp(int x, int a) {
	int sum = 1;
	for (; a; a >>= 1, x = x * x % md)	if (a & 1)	sum = sum * x % md;
	return sum;
}

void turn(vector<int> &h, int hsh) {
	h.clear();
	for (int i = 1; i <= n; ++i)	h.push_back(hsh % 10), hsh /= 10;
	h.push_back(-1); reverse(h.begin(), h.end());
}

int get(vector<int> &h) {
	int now = 0;
	for (int x : h)	if (x != -1)	now = now * 10 + x;
	return now;
}

void dfs(int hsh) {
	if (f[hsh])	return;
//	printf("%lld ", hsh);
	f[hsh] = 1;
	vector<int> h;
	turn(h, hsh);
	int sum = 0;
	for (int i = 1; i <= n; ++i)	sum += h[i];
	(ans += qp(p, sum)) %= md;
	for (int l = 1; l <= n; ++l) {
		for (int r = l; r <= n; ++r) {
			for (int i = l; i <= r; ++i) {
				for (int j = l; j <= r; ++j) {
					h[j] = i;
				}
				int now = get(h);
				dfs(now);
				turn(h, hsh);
			}
		}
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	pw[0] = 1;
	for (int i = 1; i <= 10; ++i)	pw[i] = pw[i - 1] * 10;
	while (T--) {
		scanf("%lld%lld", &n, &p);
		int now = 0;
		for (int i = 1; i <= n; ++i)	scanf("%lld", &a[i]), now = now * 10 + a[i];
		ans = 0;
		dfs(now);
		printf("%lld\n", ans);
	}
	return 0;
}
/*
210 110 220 120 111 221 121 222 122 112 333 133 113 223 123
*/