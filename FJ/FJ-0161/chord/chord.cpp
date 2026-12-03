#include <iostream>
#include <stdio.h>
#define int long long
#define gc getchar()
using namespace std;
inline int read(){
	int res = 0,s = 1;
	char x = gc;
	while (x < '0' || x > '9'){
		if (x == '-') s = -s;
		x = gc;
	}
	while (x >= '0' && x <= '9'){
		res = res*10 + (x-'0');
		x = gc;
	}
	return res*s;
} 
int a,b,ans = 1e18+17;
void solve(){
	ans = 1e18+17;
	a = read(); b = read();
	if (a == b){
		printf("%lld\n",a);
		return;
	}
	if (a < b) swap(a,b);
	int y = a - b;
	for (int d = 1;d * d <= y;d++){
		if (y % d == 0){
			int p = (b + d - 1) / d,t = (b + (y / d) - 1) / (y / d);
			ans = min(ans,(d*p + y) * p);
			ans = min(ans,((y / d)*t + y) * t);
		}
	}
	printf("%lld\n",ans);
}
//min lcm(x+y,x) y = |a - b|
//min (x+y)x / gcd(x,y) = min (p+q)pd  dp^2 + yp   d ceil(b/d)^2 + yp
// d = gcd(x,y) x = pd >= b,y = qd  p >= ceil(b/d)

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = read(),t = read();
	while (t--) solve();
	return 0;
}
