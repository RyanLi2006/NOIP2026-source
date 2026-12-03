#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool M1;
const int N = 5e5 + 10;
const int LogN = 20;
const ll Linf = 1e18;
int c, T, n, q, a[N];
ll x[N], s[N], f[N][LogN], g[N][LogN];
ll F(int l, int r){
	int k = __lg(r - l + 1);
	return min(f[l][k], f[r - (1 << k) + 1][k]);
}
ll G(int l, int r){
	int k = __lg(r - l + 1);
	return max(g[l][k], g[r - (1 << k) + 1][k]);
}
int queryR(int L, int lst, int b){
	int l = lst, r = n, res = lst - 1;
	for ( ; l <= r; ){
		int md = l + r >> 1;
		if (F(lst, md) >= - b + s[L - 1]) res = md, l = md + 1;
		else r = md - 1;
	}
//	for ( ; ; ){
//		if (res < n && s[res] - s[L - 1] + b >= a[res + 1]) res ++ ;
//		else break;
//	}
	return res;
}
int queryL(int R, int lst, int b){
	int l = 1, r = lst, res = lst + 1;
	for ( ; l <= r; ){
		int md = l + r >> 1;
		if (G(md, lst) <= b + s[R]) res = md, r = md - 1;
		else l = md + 1;
	}
//	for ( ; ; ){
//		if (res > 1 && s[R] - s[res - 1] + b >= a[res - 1]) res -- ;
//		else break;
//	}
	return res;
}
void work(){
	int b, y; ll r; cin >> b >> y >> r;
	if (y > x[n]) return cout << b << ' ' , void();
	int p = lower_bound(x + 1, x + n + 1, y) - x;
	int R = queryR(p, p, b);
	if (x[R + 1] - y > r){
		int o = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
		return cout << s[o] - s[p - 1] + b << ' ' , void();
	}
	r -= x[R + 1] - y;
	int L = queryL(R, p - 1, b);
	if (L > R) {
		return cout << b << ' ' , void();
	}
	if (x[R + 1] - x[L - 1] > r){
		int o = min((ll)p, lower_bound(x + 1, x + n + 1, x[R + 1] - r) - x);
		return cout << s[R] - s[o - 1] + b << ' ' , void();
	}
	r -= x[R + 1] - x[L - 1];
	do {
		int nR = queryR(L, R + 1, b);
		if (x[nR + 1] - x[L - 1] > r){
			int o = max((ll)R, upper_bound(x + 1, x + n + 1, x[L - 1] + r) - x - 1);
			return cout << s[o] - s[L - 1] + b << ' ' , void();
		}
		r -= x[nR + 1] - x[L - 1];
		int nL = queryL(nR, L - 1, b);
		if (x[nR + 1] - x[nL - 1] > r){
			int o = min((ll)L, lower_bound(x + 1, x + n + 1, x[nR + 1] - r) - x);
			return cout << s[nR] - s[o - 1] + b << ' ' , void();
		}
		r -= x[nR + 1] - x[nL - 1];
		if (nL == L && nR == R) break;
		L = nL, R = nR;
	} while (true) ;
	cout << s[R] - s[L - 1] + b << ' ' ;
}
void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; cin >> a[i], s[i] = s[i - 1] + a[i], ++ i ) ;
	for (int i = 1; i <= n; cin >> x[i ++] ) ; x[0] = - Linf, x[n + 1] = Linf;
	for (int i = 1; i <= n; f[i][0] = s[i - 1] - a[i], g[i][0] = s[i] + a[i], ++ i ) ;
	for (int j = 1; j < LogN; j++){
		for (int i = 1; i + (1 << j) - 1 <= n; i++){
			f[i][j] = min(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
			g[i][j] = max(g[i][j - 1], g[i + (1 << j - 1)][j - 1]);
		}
	}
	for (int i = 1; i <= q; work(), ++ i ) ;
	cout << '\n' ;
}
bool M2;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T --> 0) solve();
	cerr << 1000 * clock() / CLOCKS_PER_SEC << " MS\n" ;
	cerr << 1.0 * fabs(&M1 - &M2) / 1024 / 1024 << " MB\n" ;
	return 0;
}
