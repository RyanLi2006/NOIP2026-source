#include <bits/stdc++.h>
using namespace std;

 const int N = 500005;
// const int V = ;
// const int mod = ;

typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef vector <int> vi;
typedef vector <pii> vpi;
#define fi first
#define se second
#define pb push_back
#define ili inline int
#define ilv inline void
#define all(x) x.begin(), x.end()
#define All(a, n) a + 1, a + n + 1

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define repr(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (a); i >= (b); --i)

template <class T> ilv ckmn(T &a, T b) { (a > b) && (a = b); }
template <class T> ilv ckmx(T &a, T b) { (a < b) && (a = b); }

template <class T> ilv rd(T &a, int c = 0, int f = 0) {
	while (c = getchar(), c < 48 || c > 57) f |= c == '-';
	for (a = 0; c >= 48 && c <= 57; c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
	f && (a = -a);
}
template <class T> void wrt(T x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}

int n, q, a[N], b[N];
ll st1[20][N], st2[20][N];
ll p[N];
ll ng, r;
int pos;

inline ll Mx(ll a, ll b) { return a > b ? a : b; }

inline ll stq1(int l, int r) {
	int k = 31 - __builtin_clz(r - l + 1);
	return Mx(st1[k][l], st1[k][r - (1 << k) + 1]);
}
inline ll stq2(int l, int r) {
	int k = 31 - __builtin_clz(r - l + 1);
	return Mx(st2[k][l], st2[k][r - (1 << k) + 1]);
}
void solve() {
	rd(n), rd(q);
	rep(i, 1, n) rd(a[i]), p[i] = p[i - 1] + a[i];
	rep(i, 1, n) rd(b[i]);
	rep(i, 1, n) st1[0][i] = a[i] - p[i - 1], st2[0][i] = a[i] + p[i];
	rep(j, 1, 19) {
		rep(i, 1, n - (1 << j) + 1) {
			st1[j][i] = Mx(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
			st2[j][i] = Mx(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
		}
	}
	while (q--) {
		rd(ng), rd(pos), rd(r);
		int tl = lower_bound(All(b, n), pos) - b - 1;
		int tr = tl + 1;
		int c = 0;
		while (1) {
			if (ng < min(tl >= 1 ? (ll)a[tl] : (ll)1e18, tr <= n ? (ll)a[tr] : (ll)1e18)) break;
//			if (tl >= 1 && tr <= n && ng < min(a[tl], a[tr])) break;
//			cout << tl << " " << tr << " " << pos << " " << ng << " " << c << endl;
			if (c == 0) {
				if (tr > n) break;
				int L = tr, R = n + 1;
				ll dd = ng - p[tr - 1];
				while (L < R) {
					int mid = (L + R) >> 1;
					if (dd < stq1(tr, mid)) R = mid;
					else L = mid + 1;
				}
//				cout << "!! " << L << endl;
				if (L == n + 1 || b[L] - pos > r) {
					if (pos + r >= b[tr]) ng += p[upper_bound(All(b, n), pos + r) - b - 1] - p[tr - 1];
					break;
				} else {
					r -= b[L] - pos;
					ng += p[L - 1] - p[tr - 1];
					pos = b[L];
					tr = L;
					c = 1;
				}
			} else {
				if (tl < 1) break;
				int L = 0, R = tl;
				ll dd = ng + p[tl];
				while (L < R) {
					int mid = (L + R + 1) >> 1;
					if (dd < stq2(mid, tl)) L = mid;
					else R = mid - 1;
				}
				if (L == 0 || pos - b[L] > r) {
					if (pos - r <= b[tl]) ng += p[tl] - p[lower_bound(All(b, n), pos - r) - b - 1];
					break;
				} else {
					r -= pos - b[L];
					ng += p[tl] - p[L];
					pos = b[L];
					tl = L;
					c = 0;
				}
			}
		}
		wrt(ng), putchar(" \n"[!q]);
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int _ = clock();
	int T = 1;
	rd(T), rd(T);
	while (T--) solve();
	cerr << clock() - _;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 6 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
