#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 10;
bool pr[maxn], h;
int p[maxn], len, mp, n, m;
pair<int, int> f[maxn];
void dfs(int x, int num) {
	if (x == len + 1) {
		if (num >= n) {
			mp = min(mp, num);
			h = 1;
		}
		return;
	}
	int t = 1;
	for (int i = 0; i <= f[x].second; i++) {
		dfs(x + 1, num * t);
		t *= f[x].first;
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	for (int i = 2; i < maxn; i++) {
		if (!pr[i]) p[++len] = i;
		for (int j = 1; j <= len && 1ll * i * p[j] < maxn; j++) {
			pr[i * p[j]] = 1;
		}
	}
	while (T--) {
		int l = 0;
		h = 0, mp = 1e9;
		scanf("%d%d", &n, &m);
		if (n > m) swap(n, m);
		int cop = m - n;
		if (!cop) {
			printf("%lld\n", n);
			continue;
		}
		for (int i = 1; i <= len; i++) {
			if (cop % p[i] == 0) {
				f[++l].first = p[i];
				while (cop % p[i] == 0) {
					f[l].second++;
					cop /= p[i];
				}
			}	
		}
		if (cop != 1) f[++l] = {cop, 1};
		dfs(1, 1);
		if (!h) {
			int g = (m - n), data = g - (n % g);
			printf("%lld\n", 1ll * (n + data) * (m + data) / g);
		}
		else printf("%lld\n", (long long)m + mp - n);
		for (int i = 1; i <= l; i++) f[i].first = f[i].second = 0;
	}
	return 0;
} 