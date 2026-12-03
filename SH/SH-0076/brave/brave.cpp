#include <bits/stdc++.h>
#define N 500010
#define il inline
using namespace std;
typedef long long ll;

int __, _;
int n, Q, att[N], loc[N], LOG2[N];
ll pSa[N], st1[N][20], st2[N][20];

il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (!(ch >= '0' && ch <= '9') && ch != '-') ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (ch >= '0' && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
il void write(ll x) {
	if (x < 9) {
		if (x == 0) return;
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
il ll query1(ll l, ll r) {
	//if (l > r) return -(1ll << 56);
	ll p = LOG2[r - l + 1];
	return max(st1[l][p], st1[r - (1 << p) + 1][p]);
}
il ll query2(ll l, ll r) {
	//if (l > r) return -(1ll << 56);
	ll p = LOG2[r - l + 1];
	return max(st2[l][p], st2[r - (1 << p) + 1][p]);
}

il void solve() {
	n = read(); Q = read();
	att[0] = att[n + 1] = loc[0] = loc[n + 1] = pSa[0] = 0;
	for (int i = 1; i <= n; ++i) att[i] = read();
	for (int i = 1; i <= n; ++i) loc[i] = read();
	for (int i = 1; i <= n; ++i) pSa[i] = (ll)att[i] + pSa[i - 1];
	for (int i = 1; i <= n; ++i) st1[i][0] = (ll)att[i] - pSa[i - 1];
	for (int p = 1; (1 << p) <= n; ++p)
		for (int i = 1; i + (1 << p) - 1 <= n; ++i) 
			st1[i][p] = max(st1[i][p - 1], st1[i + (1 << p - 1)][p - 1]);
	for (int i = 1; i <= n; ++i) st2[i][0] = att[i] + pSa[i];
	for (int p = 1; (1 << p) <= n; ++p)
		for (int i = 1; i + (1 << p) - 1 <= n; ++i) 
			st2[i][p] = max(st2[i][p - 1], st2[i + (1 << p - 1)][p - 1]);
	
	
	while (Q--) {
		ll a0, loc0, tim;
		a0 = read(); loc0 = read(); tim = read();
		int tur = 1, id = lower_bound(loc + 1, loc + n + 1, loc0) - loc;
		int La = id, Ra = id - 1;
		if (loc[id] == loc0) {
			if (a0 < att[id]) {
				printf("%lld ", a0);
				continue;
			}
			La = Ra = id;
			a0 += att[id];
		}
		int cnt = 0, pL = La, pR = Ra;
		while (tim > 0) {
			//cout << La << " " << Ra << " " << tim << "  wyc is a gay\n";
			if (tur > 0) {
				ll L = Ra + 1, R = n;
				while (R - L > 2) {
					ll mid = (L + R >> 1);
					//cout << mid << " " << query1(Ra + 1, mid) << " " << a0 - pSa[Ra] << "----\n";
					if (query1(Ra + 1, mid) <= a0 - pSa[Ra]) L = mid;
					else R = mid;
				}
				ll tmpLoc = n + 1;
				for (int i = L; i <= R; ++i) {
					//cout << i << " " << query1(Ra + 1, i) << " " << a0 - pSa[Ra] << "----\n";
					if (query1(Ra + 1, i) > a0 - pSa[Ra]) {
						tmpLoc = i; break;
					}
				}
					
				--tmpLoc;
				//cout << La << " " << Ra << " " << tmpLoc << "\n";
				if (tmpLoc == n) {
					ll canL = Ra, canR = tmpLoc;
					while (canR - canL > 2) {
						ll mid = (canL + canR >> 1);
						if (loc[mid] - loc0 > tim) canR = mid;
						else canL = mid;
					}
					ll Can = Ra;
					for (int i = canR; i >= canL; --i) {
						//cout << loc[i] << " " << loc0 << " " << tim << " ---- --- \n";
						if (loc[i] - loc0 <= tim) {
							Can = i; break;
						}
					}
						
					a0 += pSa[Can] - pSa[Ra];
					break;
				}
				ll uTim = loc[tmpLoc + 1] - loc0;
				//cout << tim << " " << uTim << "ccf\n";
				if (tim - uTim > 0) {
					tim -= uTim * 2;
					a0 += pSa[tmpLoc] - pSa[Ra];
				} else {
					//cout << tim << " " << uTim << "ccf\n";
					ll canL = Ra, canR = tmpLoc;
					while (canR - canL > 2) {
						ll mid = (canL + canR >> 1);
						if (loc[mid] - loc0 > tim) canR = mid;
						else canL = mid;
					}
					ll Can = Ra;
					for (int i = canR; i >= canL; --i)
						if (loc[i] - loc0 <= tim) {
							Can = i; break;
						}
					a0 += pSa[Can] - pSa[Ra];
					break;
				}
				Ra = tmpLoc;
				tur = -tur;
			} else {
				ll L = 1, R = La - 1;
				while (R - L > 2) {
					ll mid = (L + R >> 1);
					if (query2(mid, La - 1) <= a0 + pSa[La - 1]) R = mid;
					else L = mid;
				}
				ll tmpLoc = 0;
				for (int i = R; i >= L; --i)
					if (query2(i, La - 1) > a0 + pSa[La - 1]) {
						tmpLoc = i; break;
					}
				++tmpLoc;
				//cout << La << " " << Ra << " " << tmpLoc << "\n";
				if (tmpLoc == 1) {
					ll canL = tmpLoc, canR = La;
					while (canR - canL > 2) {
						ll mid = (canL + canR >> 1);
						if (loc0 - loc[mid] > tim) canL = mid;
						else canR = mid;
					}
					ll Can = La;
					for (int i = canL; i <= canR; ++i) {
						//cout << i << " " << loc0 << " " << loc[i] << "\n";
						if (loc0 - loc[i] <= tim) {
							Can = i; break;
						}
					}
					a0 += pSa[La - 1] - pSa[Can - 1];
					break;
				}
				ll uTim = loc0 - loc[tmpLoc - 1];
				//cout << tim << " " << uTim << " ccf\n";
				if (tim - uTim > 0) {
					tim -= uTim * 2;
					a0 += pSa[La - 1] - pSa[tmpLoc - 1];
				} else {
					ll canL = tmpLoc, canR = La;
					while (canR - canL > 2) {
						ll mid = (canL + canR >> 1);
						if (loc0 - loc[mid] > tim) canL = mid;
						else canR = mid;
					}
					ll Can = La;
					for (int i = canL; i <= canR; ++i)
						if (loc0 - loc[i] <= tim) {
							Can = i; break;
						}
					a0 += pSa[La - 1] - pSa[Can - 1];
					break;
				}
				La = tmpLoc;
				tur = -tur;
			}
			if (pL == La && pR == Ra) ++cnt;
			else cnt = 0;
			if (cnt >= 2) break;
			pL = La, pR = Ra;
		}
		write(a0); putchar(' ');
	}
	puts("");
}

int main() {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
	LOG2[1] = log2(1);
	for (int i = 2; i <= 500000; ++i)
		LOG2[i] = LOG2[i >> 1] + 1;
	
	__ = read(); _ = read();
	while (_--) solve();
	
	return 0;
}
