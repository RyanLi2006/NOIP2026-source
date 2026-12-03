#include <iostream>
#include <cstdio>
#include <fstream>
using namespace std;
typedef unsigned long long ull;
int c, t;
ull a, b, d, mx, ans;
ull gcd(ull a, ull b){
	return b ? gcd(b, a % b) : a;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		d = a > b ? a - b : b - a;
		mx = a > b ? b : a;
		if(d == 0){
			printf("%lld\n", a);
		}else if(mx == 1){
			printf("%lld\n", d + 1);
		}else if(mx <= d){
			ans = d << 1;
			for(unsigned long long i = 2;i * i <= d && d / i >= mx;i++){
				if(!(d % i)){
					ans = d / i + d;
				}
			}
			printf("%lld\n", ans);
		}else{
			if(mx % d){
				printf("%lld\n", (mx / d + 1) * d * (mx / d + 2));
			}else{
				printf("%lld\n", mx / d * d * (mx / d + 1));
			}
		}
	}
	return 0;
}
