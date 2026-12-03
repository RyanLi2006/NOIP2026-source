#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;

ll a , b , x , y;

inline void solve(ll &ans , ll u){
	ll v = u;
	if(v < y){
		v += (y - v) / u * u;
		if(v < y) v += u;
	}
	v -= y;
	ans = min(ans , 1LL * (a + v) * (b + v) / u);
}

int main(void){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int c , T; scanf("%d%d" , &c , &T);
	while(T--){
		scanf("%lld%lld" , &a , &b);
		if(a < b) swap(a , b);
		if(a == b){ printf("%lld\n" , a); continue; }
		y = b % (a - b);
		x = a - b;
		ll ans = a / __gcd(a , b) * b;
		
		for(ll i = 1;i * i <= x;i++){
			if(x % i == 0){
				solve(ans , i);
				if(x / i != i) solve(ans , x / i);
			}
		}
		
		printf("%lld\n" , ans);
	}
}
