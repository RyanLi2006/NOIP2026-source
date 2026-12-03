//2log
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#define mems(x, v) memset((x), (v), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef pair <int, int> pii;
typedef long long ll;
typedef unsigned long long ull;
typedef long double wisdom;

char buf[1 << 21], *p1 = buf, *p2 = buf;
#define getchar() p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++
inline ll read() {char op = getchar(); ll x = 0, f = 1; while (op < 48 || op > 57) {if (op == '-') f = -1; op = getchar();} while (48 <= op && op <= 57) x = (x << 1) + (x << 3) + (op ^ 48), op = getchar(); return x * f;}

const int N = 5e5 + 5;
int a[N], x[N], n, q; ll S[N];
namespace ST {
	ll mn[20][N], mx[20][N]; int lg[N];
	void build() {
		lg[0] = -1; for (int i = 1; i <= n; i++) lg[i] = lg[i >> 1] + 1, mn[0][i] = S[i - 1] - a[i], mx[0][i] = S[i] + a[i];
		for (int j = 1; j <= lg[n]; j++) for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			mn[j][i] = min(mn[j - 1][i], mn[j - 1][i + (1 << (j - 1))]), mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + (1 << (j - 1))]);
		}
	}
	ll qmin(int l, int r) {if (l > r) return 4e18; int k = lg[r - l + 1]; return min(mn[k][l], mn[k][r - (1 << k) + 1]);}
	ll qmax(int l, int r) {if (l > r) return -4e18; int k = lg[r - l + 1]; return max(mx[k][l], mx[k][r - (1 << k) + 1]);}
}
void solve() {
	n = read(), q = read();
	for (int i = 1; i <= n; i++) a[i] = read(), S[i] = S[i - 1] + a[i];
	for (int i = 1; i <= n; i++) x[i] = read();
	ST::build();
	while (q--) {
		int dmg = read(), pos = read(); ll tim = read(); bool op = 1; //0:lef 1:rig
		int l = lower_bound(x + 1, x + n + 1, pos) - x, r = l;
		if (l == n + 1 || tim < x[l] - pos) {cout << dmg << ' '; continue;}
		tim -= x[l] - pos, pos = x[l];
		if (dmg < a[l]) {
			l--, r--, op = 0;
			if (!l || tim < pos - x[l] || dmg < a[l]) {cout << dmg << ' '; continue;}
			tim -= pos - x[l];
		}
		int prel = -1, prer = -1;
		while (true) {
			if (op == 1) {
				if (r == n) break;
				int lo = r + 1, hi = n;
				while (lo < hi) {int md = (lo + hi) >> 1; S[l - 1] > ST::qmin(r + 1, md) + dmg || tim < x[md] - x[l] ? hi = md : lo = md + 1;}
				if (!(S[hi - 1] - S[l - 1] + dmg < a[hi] || tim < x[hi] - x[l])) {r = n; break;}
				r = hi - 1, tim -= x[r] - x[l] + 2ll * (x[hi] - x[r]); if (r == prer || tim < 0) break; prer = r;
			} else {
				if (l == 1) break;
				int lo = 1, hi = l - 1;
				while (lo < hi) {int md = (lo + hi + 1) >> 1; S[r] + dmg < ST::qmax(md, l - 1) || tim < x[r] - x[md] ? lo = md : hi = md - 1;}
				if (!(S[r] - S[lo] + dmg < a[lo] || tim < x[r] - x[lo])) {l = 1; break;}
				l = lo + 1, tim -= x[r] - x[l] + 2ll * (x[l] - x[lo]); if (l == prel || tim < 0) break; prel = l;
			}
			op ^= 1;
		}
		cout << dmg + S[r] - S[l - 1] << ' ';
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	read(); int T = read(); while (T--) solve();
	return 0;
}