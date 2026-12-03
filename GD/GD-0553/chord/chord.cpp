#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b, n, x, m, o, mx;
void ck(int k){
	int cnt = 0;
	cnt = (a / k + 1) * k;
	cnt -= a;
	if((b + cnt) / k * (a + cnt) < (b + x) / o * (a + x)){
		x = cnt;
		o = k;
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a > b){
			swap(a, b);
		}
		if(!(b % a)){
			printf("%lld\n", b);
			continue;
		}
		o = __gcd(a, b);
		mx = b / __gcd(a, b) * a;
		mx -= b;
		if(b < 2 * a){
			x = 0;
			for(int i = 1; i * i <= (b - a); i++){
				if(!((b - a) % i)){
					ck(i);
					ck((b - a) / i);
				}
			}
			n = (b + x) / o * (a + x);
			printf("%lld\n", n);
			continue;
		}
		m = (b - a) / a;
		x = b - 2 * a;
		if(m * m >  (b - a)){
			for(int i = m; i * i >= b - a; i--){
				if(!((b - a) % i)){
					x = (b - a) / i - a;
					break;
				}
			}
		}else{
			for(int i = m; i >= 0; i--){
				if(!((b - a) % i)){
					x = (b - a) / i - a;
					break;
				}
			}
		}
		printf("%lld\n", b + x);
	}
	return 0;
} 
