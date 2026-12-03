#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = a; i <= b; i++)
#define foR(i, a, b) for (int i = a; i >= b; i--)
using namespace std;
const int MAXNQ = 5e5+5;
int c, t, n, q;
int a[MAXNQ], x[MAXNQ];
bool dfted[MAXNQ];
int b, y, r;
int to_left(int atk, int pos, int tme, int nxt);
int to_right(int atk, int pos, int tme, int nxt) {
	if (nxt < 0 || nxt > n || tme < abs(x[nxt] - pos)) return atk;
	if (nxt - 1 >= 0 && a[nxt] > atk && a[nxt - 1] > atk) return atk;
	if (dfted[nxt]) return to_right(atk, x[nxt], tme - abs(x[nxt] - pos), nxt + 1);
	if (atk < a[nxt]) return to_left(atk, x[nxt], tme - abs(x[nxt] - pos), nxt - 1);
	return to_right(atk + a[nxt], x[nxt], tme - abs(x[nxt] - pos), nxt + 1);
} 
int to_left(int atk, int pos, int tme, int nxt) {
	if (nxt < 0 || nxt > n || tme < abs(x[nxt] - pos)) return atk;
	if (nxt + 1 <= n && a[nxt] > atk && a[nxt + 1] > atk) return atk;
	if (dfted[nxt]) return to_left(atk, x[nxt], tme - abs(x[nxt] - pos), nxt - 1);
	if (atk < a[nxt]) return to_right(atk, x[nxt], tme - abs(x[nxt] - pos), nxt + 1);
	return to_left(atk + a[nxt], x[nxt], tme - abs(x[nxt] - pos), nxt - 1);
} 
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while (t--) {
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		scanf("%lld %lld", &n, &q);
		For(i, 1, n) {
			scanf("%lld", &a[i]);
		}
		For(i, 1, n) {
			scanf("%lld", &x[i]);
		}
		while(q--) {
			memset(dfted, 0, sizeof(dfted));
			scanf("%lld %lld %lld", &b, &y, &r);
			auto it = lower_bound(x + 1, x + n + 2, y);
			if (it == x + n + 2) {
				printf("%lld ", b);
				continue;
			}
			int nxt = it - x;
			printf("%lld ", to_right(b, y, r, nxt));
		}
		printf("\n");
	}
	return 0;
}

