#include<bits/stdc++.h>
using namespace std;

int c, t;

long long gcd(long long x, long long y){
	if(x > y) swap(x, y);
	if(x == 1) return 1;
	if(y % x == 0) return x;
	return gcd(x, y - x);
}
long long lcm(long long x, long long y){
	if(x > y) swap(x, y);
	int g = gcd(x, y);
	if(g == 1) return x * y;
	x /= g, y /= g;
	if(y % x == 0) return y * gcd(x, y);
	for(int i = 2; i <= y; ++i){
		if(x * i <= y) continue;
		if((x * i) % y == 0)
			return x * i * gcd(x, y);
	}
	return x * y * gcd(x, y);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while(t--){
		long long a, b;
		scanf("%lld%lld", &a, &b);
		if(a > b) swap(a, b);
		if(a == b - 1 || a == 1){
			printf("%lld\n", a * b); continue;
		}
		if(a == b){
			printf("%lld\n", a); continue;
		}
		long long x = abs(b - a * 2), ans = 999999999999999999;
		for(long long i = 1; i <= x; i *= 10){
			a += ((x / i) % 10) * i;
			b += ((x / i) % 10) * i;
//			printf("%lld %lld\n", a, b);
			ans = min(ans, lcm(a, b));
		}
		printf("%lld\n", ans);
	}
	return 0;
}

