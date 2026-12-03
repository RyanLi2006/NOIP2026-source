#include <bits/stdc++.h>
using namespace std;

// const int N = ;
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

template <class T> ilv rd(T &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
template <class T> void wrt(T x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}

int a, b;
ll ans;

void chk(int gc) {
	int A = (a + gc - 1) / gc * gc, B = (b + gc - 1) / gc * gc;
	ckmn(ans, 1ll * A * B / gc);
}
void solve() {
	rd(a), rd(b);
	if (a == b) { wrt(a), putchar(10); return; }
	if (a > b) swap(a, b);
	int c = b - a;
	ans = 1e18;
	for (int i = 1; i * i <= c; i++) {
		if (c % i == 0) chk(i), chk(c / i);
	}
	wrt(ans), putchar(10);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int _ = clock();
	int T = 1;
	rd(T), rd(T); 
	while (T--) solve();
	cerr << clock() - _;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
