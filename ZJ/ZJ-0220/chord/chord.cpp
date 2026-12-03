#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1; signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s* 10) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) x = -x, putchar('-');
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
}
int a, b, m, ans;
int calc(int g){
	int x = (a % g == 0 ? 0 : g) - a % g;
	return (a + x) / __gcd(a + x, b + x) * (b + x);
}
void solve(){
	a = read(), b = read();
	if(a == b){
		write(a), puts("");
		return;
	}
	if(a < b) swap(a, b);
	if(a - b == 1){
		write(a * b), puts("");
		return;
	}
	ans = a * b, m = a - b;
	for(int i = 1; i * i <= m; ++ i){
		if(m % i == 0){
			ans = min(ans, calc(i));
			ans = min(ans, calc(m / i));
		}
	}
	write(ans), puts("");
}
signed main(){
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	int c = read();
	for(int T = read(); T --;)
		solve();
	return 0;
}
/*
0 1
398999 1198999
*/