#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int long long
#define pb push_back
const int N = 1e6 + 10;
const int mod = 1e9 + 7;
ll x, y, z, ans;	
inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}	
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
}
inline ll lcm(ll x, ll y){
	return 1ll * x * y / __gcd(x, y);
}
inline void solve(){
	x = read(), y = read();
	if(x == y) return write(x), putchar('\n'), void();
	ans = lcm(x, y);
	z = abs(x - y);
	for(ll i = 1; i * i <= z; ++ i){
		if(z % i) continue;
		ll t = i - x % i;
		ans = min(ans, lcm(x + t, y + t));
		t = (z / i) - x % (z / i);
		ans = min(ans, lcm(x + t, y + t));
	}
	write(ans), putchar('\n');
}
signed main(){
	Freopen();
	int T = 1, c = read();
	T = read();
	while(T --) solve();
	return 0;
}
/*
0 1
999999999 1000000000
*/
