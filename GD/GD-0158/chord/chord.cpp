#include<bits/stdc++.h>
#define gc() getchar()
#define pc(x) putchar(x)
using namespace std;
using ll = long long;
inline ll read() {char ch = gc();ll res = 0,flag = 1;while(!isdigit(ch)) {if(ch == '-') {flag = -flag;ch = gc();}}while(isdigit(ch)) {res = res*10+ch-48;ch = gc();}return res*flag;} 
void write(ll x) {if(x < 0) {pc('-');x = -x;}if(x > 9) {write(x/10);}pc(x%10+48);}

inline void work() {
	ll a = read(),b = read();
	if(a < b)  swap(a,b);
	if(a == b) {
		write(a),pc(10);
		return ;
	}
	int r = a-b;
	if(b < r) {
		ll ans = 9e18;
		// 枚举 r 的因数
		for(ll i = 1; i*i <= r; ++i) {
			if(r % i)  continue ;
			ll r1 = i,r2 = r/i;
			if(b <= r1) {
				ll x = r1-b;
				a += x;b += x;
				ans = min(ans,a/__gcd(a,b)*b);
				b -= x;a -= x;
			}
			if(b <= r2) {
				ll x = r2-b;
				a += x;
				b += x;
				ans = min(ans,a/__gcd(a,b)*b);
				a -= x;
				b -= x;
			}
		} 
		write(ans),pc(10);
		return ;
	}
	else {
		ll L = 1,R = 1e9;
		ll ans = 0;
		while(L <= R) {
			ll mid = (L + R) >> 1;
			if(r*mid >= b) {
				R = mid-1;
				ans = mid;
			}
			else  L = mid+1;
		} 
		ll x = r*ans-b;
		b += x;
		a += x;
		write(a/__gcd(a,b)*b),pc(10);
	}
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();
	int T = read();
	while(T--)   work();
	return 0;
}
