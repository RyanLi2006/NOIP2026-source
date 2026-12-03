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

int lcm(int a, int b){
	return a / __gcd(a, b) * b;
}
void solve(){
	// 多测不清空，亲人两行泪 
	int a = read(), b = read();
	if (a < b) swap(a, b);
	if (a - b == 1){
		printf("%lld\n", a * b);
		return ;
	}
	if (a % b == 0){
		printf("%lld\n", a);
		return ;
	}
	int d = a - b;
	if (d > b){
		int g = 1e18;
		rep(i, 1, sqrt(d)){
			if (d % i == 0){
				if (i >= b) g = min(g, i);
				if (d / i >= b) g = min(g, d / i);
			}
		}
		int x = g - b;
//		printf("%lld %lld\n", g, x);
		printf("%lld\n", lcm(a + x, b + x));
	}
	else {
		int k = ceil(1.0 * b / d);
		int x = k * d - b;
		printf("%lld\n", lcm(a + x, b + x));
//		printf("test: %lld %lld\n", k, k * d);
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	while (t--) solve();
	return 0;
}
