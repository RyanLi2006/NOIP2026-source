#include <bits/stdc++.h>
#define FL(i, a, b) for (int i = (a); i <= (b); ++i)
#define FR(i, a, b) for (int i = (a); i >= (b); --i)
#define eb emplace_back
#define Sz(v) ((int)(v).size())
using namespace std;
typedef long long ll; // check ll
const int N = 5e5 + 10; // MLE
const int LG = 20;
const int INF = 1e9 + 10;
const ll INFLL = 1e18 + 10;
int n, q;
ll a[N], x[N], sa[N];

int lg[N];
ll mx[N][LG];
void Build() {
	lg[0] = -1;
	FL(i, 1, n) lg[i] = lg[i >> 1] + 1, mx[i][0] = a[i];
	FR(i, n, 1) FL(j, 1, LG - 1) {
		mx[i][j] = mx[i][j - 1];
		if (i + (1 << (j - 1)) <= n)
			mx[i][j] = max(mx[i][j], mx[i + (1 << (j - 1))][j - 1]);
	}
}
ll Query(ll b, ll y, ll t) {
	// check end: flagR = curR, flagL = curL
	int flag = 0;
	int l = upper_bound(x + 1, x + n + 1, y) - x, r = l - 1;
	if (t <= 0) return b;
	for (int o = 1; ; o ^= 1) {
		int nflag = 1;
//		printf("o:%d [%d,%d] b:%lld\n", o, l, r, b);
		if (o == 1) { // ->
			if (l <= r) t -= x[r] - y, y = x[r];
			while (1) {
				int nr = r;
				if (a[nr + 1] <= b && t >= x[nr + 1] - y) {
					FR(i, lg[n - r], 0) {
						int nr1 = nr + (1 << i);
						if (nr1 <= n && mx[nr + 1][i] <= b && t >= x[nr1] - y)
							nr = nr1;
					}
				}
				b += sa[nr] - sa[r];
				t -= x[nr] - y, y = x[nr];
				if (nr == r) break;
				r = nr, flag = 0;
			}
			t -= x[r + 1] - x[r], y = x[r + 1];
		} else {
			if (l <= r) t -= y - x[l], y = x[l];
			while (1) {
				int nl = l;
				if (a[nl - 1] <= b && t >= y - x[nl - 1]) {
					FR(i, lg[n - r], 0) {
						int nl1 = nl - (1 << i);
						if (nl1 >= 1 && mx[nl1][i] <= b && t >= y - x[nl1])
							nl = nl1;
					}
				}
				b += sa[l - 1] - sa[nl - 1];
				t -= y - x[nl], y = x[nl];
				if (nl == l) break;
				l = nl, flag = 0;
			}
			t -= x[l] - x[l - 1], y = x[l - 1];
		}
		if (nflag && flag || t <= 0) return b;
		flag = nflag;
	}
	return b;
}
void Solve(int Tid) {
	cin >> n >> q;
	FL(i, 1, n) cin >> a[i], sa[i] = sa[i - 1] + a[i];
	FL(i, 1, n) cin >> x[i];
	x[0] = -INFLL, x[n + 1] = INFLL;
//	if (Tid == 50) {
//		printf("%d %d\n", n, q);
//		FL(i, 1, n) printf("%lld%c", a[i], " \n"[i == n]);
//		FL(i, 1, n) printf("%lld%c", x[i], " \n"[i == n]);
//	}
	Build();
	while (q--) {
		ll b, y, t;
		cin >> b >> y >> t;
//		if (Tid == 50) {
//			printf("%lld %lld %lld\n", b, y, t);
//		}
		cout << Query(b, y, t) << ' ';
	}
	cout << '\n';
}
void Clear() {
	FL(i, 1, n) FL(j, 0, LG - 1) mx[i][j] = 0;
}
int main() {
//	freopen("brave7.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int Cid, T;
	cin >> Cid >> T;
	FL(Tid, 1, T) {
		Solve(Tid);
		Clear();
	}
	return 0;
}
// jiancha WA
