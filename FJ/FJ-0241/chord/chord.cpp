#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c, t;
ll a, b;
ll gcd(ll x, ll y){
	if(!y) return x;
	return gcd(y, x % y);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a < b) swap(a, b);
		if(a - b <= 10000){
			ll ans = 1ll * a / gcd(a, b) * b;
			for(ll x = 1; x <= a - b; x++){
				ans = min(ans, 1ll * (a + x) / gcd(a + x, b + x) * (b + x));
			}
			printf("%lld\n", ans);
			continue;
		}
		ll ans = 1ll * a / gcd(a, b) * b;
		for(int i = 1; 1ll * i * i <= a - b; i++){
			if((a - b) % i) continue;
			ll x = i - b % i;
			ll ans2 = 1ll * (a + x) / i * (b + x);
			ans = min(ans, ans2);
			ll j = (a - b) / i;
			if(j == i) continue;
			x = j - b % j;
			ans2 = 1ll * (a + x) / j * (b + x);
			ans = min(ans, ans2);
		}
		printf("%lld\n", ans);
	}
	//(a+x)(b+x)/gcd(a+x,b+x)
	//gcd(a, b)->gcd(a+x, b+x)
	//gcd(b, a-b)->gcd(b+x, a-b)
	//x<=a-b,因为再大就一定不优了
	//对于a,b互质的情况，显然要么b+x取到a-b,要么干脆x=0 
	//那么我们可以拿下90pts，冲冲冲！
	//额。。。100和90其实原理是一样的。。。 
	return 0;
} 
//exp:100
