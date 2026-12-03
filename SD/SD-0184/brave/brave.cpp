#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int KmaxN = 5e5 + 5;

int ct, _;
int n, q;
ll a[KmaxN], x[KmaxN];
ll sum[KmaxN];
ll prema[KmaxN];

void solveI() {
	for (int xmz = 1; xmz <= q; xmz++) {
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		int L = 1, R = n, bestpos = n + 1;
		for (int mid; L <= R;) {
			mid = (L + R) >> 1;
			if (x[mid] >= y) bestpos = mid, R = mid - 1;
			else L = mid + 1;
		}
		if (bestpos == n + 1) {
			if (xmz == q) printf("%lld\n", b);
			else printf("%lld ", b);
			continue;
		}
		int dir = 1;
		bool flag = true;
		int ne = bestpos, lst = bestpos - 1;
		ll tim = 0, now = y;
		for (; tim <= r;) {
			if (dir == 1) {
				if (ne == n + 1) break;
				tim += x[ne] - now;
				if (tim > r) break;
				now = x[ne];
				if (b >= a[ne]) {
					b += a[ne];
					ne++;
					flag = true;
				}
				else {
					if (!flag) break;
					flag = false;
					dir = -1;
				}
			}
			else {
				if (lst == 0) break;
				tim += now - x[lst];
				if (tim > r) break;
				now = x[lst];
				if (b >= a[lst]) {
					b += a[lst];
					lst--;
					flag = true;
				}
				else {
					if (!flag) break;
					flag = false;
					dir = 1;
				}
			}
		}
		if (xmz == q) printf("%lld\n", b);
		else printf("%lld ", b);
	}
	return ;
}

void solveII() {
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	ll mx = 0;
	for (int i = 1; i <= n; i++) mx = max(mx, a[i]);
	for (int xmz = 1; xmz <= q; xmz++) {
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		int L = 1, R = n, bestpos = n + 1;
		for (int mid; L <= R;) {
			mid = (L + R) >> 1;
			if (x[mid] >= y) bestpos = mid, R = mid - 1;
			else L = mid + 1;
		}
		if (bestpos == n + 1) {
			if (xmz == q) printf("%lld\n", b);
			else printf("%lld ", b);
			continue;
		}
		int dir = 1;
		bool flag = true;
		int ne = bestpos, lst = bestpos - 1;
		ll tim = 0, now = y;
		for (; tim <= r;) {
			if (dir == 1) {
				if (ne == n + 1) break;
				tim += x[ne] - now;
				if (tim > r) break;
				now = x[ne];
				if (b >= a[ne]) {
					b += a[ne];
					ne++;
					flag = true;
					if (b >= mx) {
						ll rem = r - tim;
						int bepos = ne - 1;
						int LL = ne, RR = n;
						for (int mid; LL <= RR;) {
							mid = (LL + RR) >> 1;
							if (x[mid] - now <= rem) bepos = mid, LL = mid + 1;
							else RR = mid - 1;
						}
						b += sum[bepos] - sum[ne - 1];
						break;
					}
				}
				else {
					if (!flag) break;
					flag = false;
					dir = -1;
				}
			}
			else {
				if (lst == 0) break;
				tim += now - x[lst];
				if (tim > r) break;
				now = x[lst];
				if (b >= a[lst]) {
					b += a[lst];
					lst--;
					flag = true;
					if (b >= mx) {
						ll rem = r - tim;
						int bepos = lst + 1;
						int LL = 1, RR = lst;
						for (int mid; LL <= RR;) {
							mid = (LL + RR) >> 1;
							if (now - x[mid] <= rem) bepos = mid, RR = mid - 1;
							else LL = mid + 1;
						}
						b += sum[lst] - sum[bepos - 1];
						break;
					}
				}
				else {
					if (!flag) break;
					flag = false;
					dir = 1;
				}
			}
		}
		if (xmz == q) printf("%lld\n", b);
		else printf("%lld ", b);
	}
	return ;
}

void solveIII() {
	ll st = 0;
	sum[0] = prema[0] = 0;
	for (int i = 1; i <= n; i++) {
		prema[i] = max(0ll, a[i] - st);
		prema[i] = max(prema[i - 1], prema[i]);
		st += a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int xmz = 1; xmz <= q; xmz++) {
		ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
		int L = 1, R = n, pos1 = 0, pos2 = 0;
		for (int mid; L <= R;) {
			mid = (L + R) >> 1;
			if (x[mid] - y <= r) pos1 = mid, L = mid + 1;
			else R = mid - 1;
		}
		L = 1, R = n;
		for (int mid; L <= R;) {
			mid = (L + R) >> 1;
			if (prema[mid] <= b) pos2 = mid, L = mid + 1;
			else R = mid - 1;
		}
		b += sum[min(pos1, pos2)];
		if (xmz == q) printf("%lld\n", b);
		else printf("%lld ", b);
	}
	return ;
}

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	if (ct >= 1 && ct <= 9) {
		solveI();
		return ;
	}
	else if (ct >= 10 && ct <= 12) {
		solveII();
		return ;
	}
	else if (ct >= 15 && ct <= 17) {
		solveIII();
		return ;
	}
	else solveII();
	return ;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d", &ct, &_);
	for (; _--; solve());
	return 0;
}
/*
brave
*/
