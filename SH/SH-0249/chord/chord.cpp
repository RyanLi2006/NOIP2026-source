#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b, d, cnt, fac[114514], ans, p, q;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while(t--){
		cnt = 0;
		ans = 9223372036854775800;
		scanf("%lld %lld", &p, &q);
		a = p, b = q;
		if(a > b) swap(a, b);
		if(!(b % a)){
			printf("%lld\n", b);
			continue;
		}
		d = b - a;
		for(int i = 1; i * i <= d; i++){
			if(d % i == 0){
				fac[++cnt] = i;
				if(d / i != i) fac[++cnt] = d / i;
			}
		}
		for(int i = 1; i <= cnt; i++){
			a = p, b = q;
			int x = fac[i];
			if((b % x) == (a % x)){
				a += (x - (a % x)) * !(a % x == 0);
				b += (x - (b % x)) * !(b % x == 0);
				ans = min(ans, a * b / __gcd(a, b));
			}
		}
		printf("%lld\n", min(ans, p * q));
	}
	return 0;
}
