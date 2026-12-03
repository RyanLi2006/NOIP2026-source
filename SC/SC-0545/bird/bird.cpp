#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5005, M = 1e7, mod = 1e9 + 7;
int n, p;
int a[N], b[N];
int cnt[N], fac[N];
bool vis[M];

int hsh() {
	int c = 0;
	for (int i = 1; i <= n; ++i) {
		c = c * 10 + b[i] + 1;
	}
	return c;
}

int sum() {
	int c = 0;
	for (int i = 1; i <= n; ++i) {
		c += b[i];
	}
	return c;
}

queue<int> q;

void slv() {
	scanf("%lld%lld", &n, &p);
	for (int i = 1; i <= n; ++i) {
		scanf("%lld", &a[i]);
	}
	memset(vis, 0, sizeof vis);
	memset(cnt, 0, sizeof cnt);
	fac[0] = 1;
	for (int i = 1; i <= n; ++i)b[i] = a[i], fac[i] = fac[i - 1] * 10;
	q.push(hsh());
	vis[hsh()] = 1;
	int t = 0;
	do {
		int u = q.front();
		q.pop();
		int cu = u;
//		cout << u << " : ";
		for (int i = n; i; --i) {
			b[i] = (u % 10) - 1;
			a[i] = b[i];
			u /= 10;
//			cout << b[i]<< ' ';
		}
//		for (int i = 1; i <= n; ++i)cout << b[i] << ' ';
//		cout << '\n';
		int cur = cu;
		++cnt[sum()];
		++t;
		for (int i = 1; i <= n; ++i) {
			for (int l = i; l; --l) {
				cur -= fac[n - l] * (b[l] + 1);
				cur += fac[n - l] * (i + 1);
				b[l] = i;
				for (int r = i; r <= n; ++r) {
					cur -= fac[n - r] * (b[r] + 1);
					cur += fac[n - r] * (i + 1);
					b[r] = i;
//					cout << cu << ' ' << cur << ' ' << i << ' ' << l << ' ' << r << '\n';
					if(!vis[cur]) {
						vis[cur] = 1;
						q.push(cur);
					}
				}
				for (int r = i + 1; r <= n; ++r) {
					cur += fac[n - r] * (a[r] + 1);
					cur -= fac[n - r] * (i + 1);
					b[r] = a[r];
				}
			}
			for (int j = 1; j <= n; ++j)b[j] = a[j];
			cur = cu;
		}
	}while(q.size());
//	cout << t << '\n';
	long long ans = 0, c = 1;
	for (int i = 0; i <= n * n; ++i) {
		(ans += c * cnt[i]) %= mod;
		c *= p;
		c %= mod;
	}
	printf("%lld\n", ans);
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T;
	scanf("%lld%lld", &T, &T);
	while(T--)slv();
	return 0;
}