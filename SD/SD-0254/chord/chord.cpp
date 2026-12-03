#include <bits/stdc++.h>

using namespace std;
#define LL long long

inline void read(LL &x){
	x = 0;int f = 0, c = getchar();
	while (c < 48 || c > 57) f ^= (c == 45), c = getchar();
	while (c >= 48 && c <= 57)
		x = (x << 3) + (x << 1) + (c & 15), c = getchar();
	if (f) x = -x; 
}
LL a, b, deta;
LL res;

LL gcd(LL x, LL y){
	if (y == 0) return x;
	return gcd(y, x % y);
}

void work(){
	read(a); read(b);
	if (a > b) swap(a, b);
	deta = abs(b - a);
	
//	cout << a << " " << b << " " << deta << endl;
	if (deta == 0){
		printf ("%lld\n", b);
		return ;
	}
	if (deta >= a){
		if (deta % a == 0){
			printf ("%lld\n", b);
			return ;
		}
		LL ans = 2e18;
		for (int i = 1;1ll * i * i <= deta;i ++){
			if (deta % i == 0){
				if (i >= a)
					ans = min(ans, 1ll * deta + i);
				else if (deta / i >= a)
					ans = min(ans, 1ll * deta + deta / i);
			}
		}
		printf ("%lld\n", ans);
	}
	else {
		if (a % deta == 0){
			printf ("%lld\n", 1ll * a / gcd(a, b) * b);
			return;
		} 
		LL x = deta - a % deta;
		printf ("%lld\n", 1ll * (1ll * a + x) / gcd(a + x, b + x) * (b + x));
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	LL c = 0, t = 0;
//	cin >> c >> t;
	read(c); read(t);
	while (t --) work();
	
	
	return 0;
}
