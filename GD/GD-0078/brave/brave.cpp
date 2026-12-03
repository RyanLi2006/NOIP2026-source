#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
const int N = 1000010;
bool Mbe;
int C, T;
int n, q, a[N], b[N], s[N], sR[N], sL[N], stL[N][21], stR[N][22], lG[N];
bool Med;
void init() {
	for(int i = 1; i <= n + 5; i++) {
		stL[i][0] = sL[i], stR[i][0] = sR[i];
	}
	for(int j = 1, k = 1; j <= 20; j++, k <<= 1) {
		for(int i = 1; i <= n + 5; i++) {
			stL[i][j] = max(stL[i][j - 1], stL[i + k][j - 1]);
			stR[i][j] = min(stR[i][j - 1], stR[i + k][j - 1]);
		}
	}
}
int qmnR(int l, int r) {
	l++, r++;
	int len = lG[r - l + 1];
	return min(stR[l][len], stR[r - (1ll << len) + 1][len]);
}
int qmxL(int l, int r) {
	l++, r++;
	int len = lG[r - l + 1];
	return max(stL[l][len], stL[r - (1ll << len) + 1][len]);
}
void solve() {
	scanf("%lld%lld", &n, &q);
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for(int i = 1; i <= n; i++) scanf("%lld", &b[i]); b[n + 1] = inf, b[0] = -inf;
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	for(int i = 0; i <= n + 1; i++) sR[i + 1] = s[i] - a[i + 1];
	for(int i = 1; i <= n + 1; i++) sL[i + 1] = a[i - 1] + s[i - 1];
	init();
	while(q--) {
		int bB, yY, rR; scanf("%lld%lld%lld", &bB, &yY, &rR);
		int nr = lower_bound(b + 1, b + n + 1, yY) - b, nl = nr - 1, fl = 1, nb = bB, np = yY, nc = 0;
		while(1) {
			if(nc >= 2) break;
			if(fl == 1) {
				int l = nr - 1, r = n, mid;
				while(l < r) {
					mid = ((l + r) >> 1);
					if((qmnR(nr - 1, mid)) >= s[nr - 1] - nb && rR - (b[mid + 1] - np) >= 0) l = mid + 1;
					else r = mid;
				}
				if(nr == l + 1) nc++;
				nb += s[l] - s[nr - 1], nr = l + 1, rR -= (b[l + 1] - np), np = b[l + 1];
				if(rR < 0) break;
				fl = 0;
			} else {
				int l = 1, r = nl + 1, mid;
				while(l < r) {
					mid = ((l + r + 1) >> 1);
					if(s[nl] + nb >= qmxL(mid, nl + 1) && rR - (np - b[mid - 1]) >= 0) r = mid - 1;
					else l = mid;
				}
				if(nl == l - 1) nc++;
				nb += s[nl] - s[l - 1], nl = l - 1, rR -= (np - b[l - 1]), np = b[l - 1];
				if(rR < 0) break;
				fl = 1;
			}
		}
		printf("%lld", nb);
		if(q != 0) putchar(' ');
	} puts("");
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	for(int i = 2; i <= 1000000ll; i++) lG[i] = (lG[i >> 1] + 1);
	while(T--) {
		solve();
	}
	return 0;
} 
