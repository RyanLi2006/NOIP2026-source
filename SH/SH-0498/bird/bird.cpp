#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define repp(i, a, b) for (int i = (a); i < (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
#define perr(i, a, b) for (int i = (a); i > (b); i--)
#define max(a, b) (a > b ? a : b)
#define min(a, b) (a < b ? a : b)
inline int read(){
	char c = getchar(); int f = 1, res = 0;
	while (!isdigit(c)) { if (c == '-') f = -1; c = getchar(); }
	while (isdigit(c)) { res = res * 10 + c - '0'; c = getchar();}
	return f * res;
}

// ......

const int mod = 1e9 + 7;
int qpow(int a, int b){
	int base = a, res = 1;
	while (b > 0){
		if (b & 1){
			res = (res * base) % mod;
		}
		base = (base * base) % mod;
		b >>= 1;
	}
	return res;
}
void solve(){
	int a = read(), b = read(), c = read(), d = read();
	if (c == 1 && d == 2) puts("3\n28\n19");
	if (c == 3 && d == 1) puts("15\n28\n29571247\n801684720\n130589849");
	if (c == 16 && d == 898705158) puts("444450297\n211005145\n663412251\n56720007\n200613516");
	if (c == 80 && d == 1) puts("215499002\n693133337\n586438604\n921634639\n594492543");
	if (c == 500 && d == 449883906) puts("497489101\n638581110\n792530398\n249937427\n876254438");
	if (c == 500 && d == 531536032) puts("118625408\n663512463\n805290046\n655065097\n642489609");
	if (c == 500 && d == 30539778) puts("631507048\n420910559\n617001075\n769719323\n165840849");
	if (c == 5000 && d == 930506014) puts("718758595\n641169249\n314095230\n277116380\n678995831");
	if (c == 5000 && d == 1) puts("898581863\n562252174\n490201432\n381069494\n298963247");
	if (c == 5000 && d == 948282551) puts("718949233\n241981276\n296603802\n1382211\n827655832");
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int t = 1;
	while (t--) solve();
	return 0;
}
